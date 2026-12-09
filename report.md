# Composition over Inheritance

<!-- Add your name, student ID, course and submission date. -->

## Phần 1 – Khái niệm cơ bản

### 1. Kế thừa (Inheritance)

Kế thừa cho phép định nghĩa lớp dẫn xuất từ một lớp cơ sở. Trong C++, với kế thừa công khai (`public`), có thể dùng tham chiếu hoặc con trỏ đến đối tượng lớp dẫn xuất ở nơi cần tham chiếu hoặc con trỏ đến lớp cơ sở. Khi gọi một hàm ảo (`virtual`) qua kiểu cơ sở, chương trình chọn phiên bản tương ứng với kiểu thực tế của đối tượng. Nhờ đó, cùng một đoạn mã có thể xử lý nhiều kiểu. Lớp cơ sở cũng có thể cung cấp phần cài đặt chung để các lớp dẫn xuất dùng lại. Một lớp cơ sở trừu tượng có thể chỉ quy định giao diện, còn từng lớp dẫn xuất tự cài đặt. [1, C.121 và C.129] [2]

Quan hệ **IS-A** nghĩa là đối tượng thuộc lớp dẫn xuất có thể thay thế đối tượng thuộc lớp cơ sở mà vẫn giữ các cam kết của kiểu cơ sở. Ví dụ, nếu `Shape::area()` cam kết trả về diện tích không âm cho mọi hình hợp lệ, hàm nhận `const Shape&` vẫn phải dựa được vào cam kết đó khi nhận một `Circle`. Khai báo kế thừa `public` cho phép chuyển kiểu, còn khả năng thay thế phụ thuộc vào hành vi của lớp dẫn xuất. [2] [5, mục 1]

Nhược điểm của kế thừa phần cài đặt là lớp dẫn xuất có thể phụ thuộc vào dữ liệu `protected` hoặc thứ tự gọi hàm của lớp cơ sở. Chẳng hạn, lớp dẫn xuất ghi nhật ký mỗi lần lớp cơ sở gọi một hàm ảo. Nếu lớp cơ sở thay đổi từ gọi một lần thành hai lần, nhật ký có thể bị ghi trùng dù chữ ký hàm vẫn giữ nguyên. Đây là một biểu hiện của vấn đề *Fragile Base Class*. [1, C.133] [4]

### 2. Kết hợp đối tượng (Composition)

Composition tổ chức một đối tượng bằng cách kết hợp các đối tượng đảm nhiệm những công việc riêng. Trong C++, cách đơn giản là đặt một đối tượng làm thành viên. Ví dụ, `ReportExporter` **có một** `CsvFormatter` và giao cho nó việc chuyển các hàng dữ liệu thành văn bản CSV. Đây là quan hệ **HAS-A**. `ReportExporter` điều phối việc xuất báo cáo, còn `CsvFormatter` xử lý định dạng. Các lớp khác cũng có thể dùng lại `CsvFormatter` qua giao diện của nó. Kế thừa tái sử dụng phần cài đặt từ lớp cơ sở, còn composition tái sử dụng bằng cách gọi đối tượng thành phần. [1, C.120] [3]

Khi chỉ cần CSV, một thành viên kiểu `CsvFormatter` là đủ. Khi cần hỗ trợ nhiều định dạng, `ReportExporter` có thể nhận một đối tượng qua giao diện `Formatter`. Mã cấu hình chọn bộ định dạng CSV hoặc JSON. Việc thay bộ định dạng trong lúc chạy chỉ khả thi nếu thiết kế hỗ trợ thay thế và quản lý vòng đời của đối tượng thành phần. [1, C.120 và C.122] [6, mục “Solution” và “Pros and Cons”]

### 3. So sánh composition và kế thừa

| Tiêu chí | Kế thừa | Composition |
|---|---|---|
| Tái sử dụng mã | Các lớp dẫn xuất dùng trực tiếp phần cài đặt chung khi có cùng nhu cầu và tuân theo cùng cam kết hành vi. | Các lớp thuộc những hệ phân cấp khác nhau có thể gọi cùng một đối tượng thành phần qua giao diện của nó. |
| Mức độ phụ thuộc | Lớp dẫn xuất phụ thuộc vào cam kết của lớp cơ sở. Hàm ghi đè có thể phụ thuộc thêm vào dữ liệu `protected` hoặc cách lớp cơ sở gọi nó. | Lớp sử dụng phụ thuộc vào giao diện và hành vi của đối tượng thành phần. Giao diện nhỏ giúp giới hạn phạm vi phụ thuộc. |
| Tính linh hoạt | Có thể chọn đối tượng thuộc lớp dẫn xuất khác khi chương trình chạy. Lớp cơ sở của mỗi kiểu cụ thể được xác định trong khai báo lớp. | Có thể cấu hình cùng một loại đối tượng với các thành phần khác nhau. Việc thay thành phần khi đang chạy phụ thuộc vào thiết kế. |
| Khả năng mở rộng | Có thể thêm lớp dẫn xuất để mã hiện có tiếp tục sử dụng qua kiểu cơ sở. Nếu mỗi tổ hợp tính năng là một lớp, số lớp có thể tăng nhanh. | Có thể thêm và kết hợp các thành phần độc lập. Mã cấu hình chịu trách nhiệm lắp ghép những thành phần cần thiết. |
| Khả năng bảo trì | Sửa lỗi trong phần cài đặt chung có thể có lợi cho nhiều lớp. Thay đổi cách lớp cơ sở gọi hàm ảo có thể ảnh hưởng đến nhiều hàm ghi đè. | Thay đổi có thể giới hạn trong một thành phần nếu nó giữ đúng cam kết với bên sử dụng. Nhiều lớp ủy quyền có thể làm luồng xử lý khó theo dõi. |
| Kiểm thử | Có thể chạy cùng bộ kiểm thử cam kết hành vi cho mọi lớp dẫn xuất. Khi hàm ghi đè phụ thuộc vào lớp cơ sở, cần kiểm thử cả hai cùng nhau. | Có thể truyền thành phần giả để kiểm thử riêng lớp sử dụng, rồi kiểm thử riêng thành phần thật. Kiểm thử tích hợp xác nhận chúng phối hợp đúng. |

Nguồn đối chiếu cho bảng gồm hướng dẫn thiết kế lớp trong C++, nghiên cứu về lớp cơ sở dễ vỡ và khả năng thay thế kiểu, cùng mẫu Strategy. [1] [4] [5] [6]

### 4. Nguyên tắc ưu tiên composition hơn kế thừa

Ưu tiên composition khi một lớp cần dùng chức năng của đối tượng khác hoặc khi hành vi cần thay đổi độc lập. Ví dụ, để thêm định dạng JSON, có thể bổ sung một bộ định dạng thay vì tạo lớp con của `ReportExporter`. Nếu nơi lưu báo cáo cũng thay đổi độc lập, có thể kết hợp bộ định dạng với nơi lưu mà không cần tạo một lớp con cho mỗi tổ hợp. Cách này giảm nguy cơ tăng số lớp con và giảm phụ thuộc vào phần cài đặt của lớp cơ sở. [1, C.120 và C.129] [3] [4] [6]

Kế thừa công khai phù hợp khi các lớp dẫn xuất thật sự là những trường hợp cụ thể của kiểu cơ sở, giữ được cam kết hành vi của kiểu đó và có ích cho mã xử lý qua giao diện chung. Một thiết kế có thể dùng cả hai kỹ thuật. `CsvFormatter` và `JsonFormatter` kế thừa giao diện `Formatter`, còn `ReportExporter` sử dụng một bộ định dạng như thành phần. [1, C.120–C.122 và C.129] [5] [6]

## Part 2 – Practical Examples

### 1. Example 1

### 2. Example 2

### 3. Example 3

<!-- Use three different domains and at least one original scenario. For each: scenario, inheritance design, limitations, composition design, and comparison. Include actual source code and console output for at least one example. -->

## Part 3 – Design Problems and Refactoring

### 1. Design problems

<!-- Discuss at least three problems from the assignment. References [3]–[5] are starting points. -->

### 2. Before and after refactoring

<!-- Include the original design, evidence, code, a class diagram where appropriate, and at least one added cost. -->

## Part 4 – Critical Thinking and Trade-offs

### 1. Is composition always better?
### 2. Disadvantages of composition
### 3. Excessive composition
### 4. When inheritance fits
### 5. Strategy and Decorator
### 6. Open/Closed Principle and Dependency Inversion Principle

<!-- Develop your own arguments with examples. Start with references [1] and [6]–[9]. -->

## Part 5 – Personal Conclusion

## References

[1] Bjarne Stroustrup and Herb Sutter (eds.). *C++ Core Guidelines*. 2015–present. [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).

[2] cppreference.com contributors. “Derived classes.” n.d. [cppreference](https://en.cppreference.com/cpp/language/derived_class).

[3] Martin Fowler. “Replace Superclass with Delegate.” *Refactoring*, 2nd ed., 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).

[4] Leonid Mikhajlov and Emil Sekerinski. “A Study of the Fragile Base Class Problem.” *ECOOP*, 1998. [Full text](https://www.researchgate.net/publication/248590657_A_Study_of_the_Fragile_Base_Class_Problem).

[5] Barbara H. Liskov and Jeannette M. Wing. “A Behavioral Notion of Subtyping.” *ACM TOPLAS* 16(6), 1994, pp. 1811–1841. [Author-hosted PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).

[6] Refactoring.Guru. “Strategy.” n.d. [Illustrated article](https://refactoring.guru/design-patterns/strategy).

<!-- Add references cited in later parts using the numbering in references.md. -->

## AI Use Statement

<!-- Add your own disclosure using the template in the assignment after checking sources and running the submitted code. -->
