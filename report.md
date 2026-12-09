# Composition over Inheritance

## Phần 1 – Khái niệm cơ bản

### 1. Kế thừa (Inheritance)

#### Kế thừa là gì?

Kế thừa là cơ chế định nghĩa lớp dẫn xuất từ lớp cơ sở. Lớp dẫn xuất tiếp nhận giao diện hoặc phần cài đặt của lớp cơ sở và có thể bổ sung hành vi hay ghi đè hàm ảo. [1, C.129] [2]

#### Kế thừa giải quyết vấn đề gì?

Kế thừa công khai cho phép mã xử lý nhiều kiểu cụ thể qua cùng một kiểu cơ sở. Khi gọi hàm ảo qua tham chiếu hoặc con trỏ kiểu cơ sở, C++ chọn phần cài đặt theo kiểu thực tế của đối tượng. [1, C.121] [2]

#### Ưu điểm của kế thừa là gì?

Kế thừa giao diện cho phép thêm kiểu con mà mã sử dụng giao diện chung vẫn hoạt động. Kế thừa phần cài đặt cho phép các lớp dẫn xuất dùng lại hành vi chung. [1, C.129]

#### Nhược điểm của kế thừa là gì?

Lớp dẫn xuất có thể phụ thuộc vào dữ liệu hoặc cách lớp cơ sở thực hiện công việc. Thay đổi phần cài đặt của lớp cơ sở có thể ảnh hưởng đến lớp dẫn xuất dù chữ ký các hàm vẫn giữ nguyên. [1, C.133] [4]

#### Quan hệ IS-A là gì?

IS-A nghĩa là lớp dẫn xuất là một kiểu con của lớp cơ sở. Lớp dẫn xuất có thể thay thế lớp cơ sở ở nơi sử dụng kiểu cơ sở và vẫn giữ các cam kết hành vi mà mã gọi dựa vào. [2] [5]

### 2. Kết hợp đối tượng (Composition)

#### Composition là gì?

Composition là cách xây dựng một đối tượng từ các đối tượng thành phần. Đối tượng chính giao những công việc cụ thể cho các thành phần qua giao diện của chúng. [1, C.120] [3]

#### Composition khác kế thừa thế nào?

Kế thừa thiết lập quan hệ giữa lớp cơ sở và lớp dẫn xuất. Composition thiết lập quan hệ giữa đối tượng sử dụng và đối tượng thành phần. [1, C.120 và C.129] [3]

#### Quan hệ HAS-A là gì?

HAS-A nghĩa là một đối tượng có một đối tượng khác làm thành phần. Thành phần đảm nhiệm một phần công việc của đối tượng chứa. [1, C.120] [3]

#### Composition hỗ trợ tái sử dụng mã thế nào?

Nhiều lớp có thể dùng chung phần cài đặt của một thành phần bằng cách gọi các thao tác mà thành phần cung cấp. Các lớp đó có thể thuộc những hệ phân cấp khác nhau. [1, C.120] [3]

### 3. So sánh composition và kế thừa

| Tiêu chí | Kế thừa | Composition |
|---|---|---|
| Tái sử dụng mã | Lớp dẫn xuất dùng lại phần cài đặt của lớp cơ sở. | Các lớp khác nhau dùng lại phần cài đặt qua giao diện của thành phần. |
| Mức độ phụ thuộc | Lớp dẫn xuất phụ thuộc vào cam kết của lớp cơ sở và có thể dựa vào chi tiết cài đặt. | Lớp sử dụng phụ thuộc vào giao diện và cam kết hành vi của thành phần. |
| Tính linh hoạt | Có thể chọn giữa các kiểu dẫn xuất lúc chạy. Lớp cơ sở của mỗi kiểu được xác định khi khai báo. | Có thể đổi hành vi bằng cách thay thành phần nếu thiết kế hỗ trợ thay thế. |
| Khả năng mở rộng | Có thể thêm kiểu con qua giao diện chung. Tạo một kiểu con cho mỗi tổ hợp hành vi dễ làm tăng số lớp. | Có thể thêm và phối hợp các thành phần độc lập. Mã cấu hình chịu trách nhiệm lắp ghép chúng. |
| Khả năng bảo trì | Sửa phần cài đặt chung có thể sửa lỗi cho nhiều lớp. Thay đổi ở lớp cơ sở cũng có thể ảnh hưởng đến nhiều lớp dẫn xuất. | Thay đổi có thể giới hạn trong thành phần nếu cam kết hành vi được giữ. Nhiều lớp ủy quyền có thể làm luồng xử lý khó theo dõi. |
| Kiểm thử | Có thể dùng chung bộ kiểm thử cam kết hành vi cho các kiểu con. Cần kiểm thử tương tác nếu hành vi phụ thuộc vào cả lớp cơ sở và lớp dẫn xuất. | Có thể kiểm thử riêng thành phần và truyền thành phần giả nếu thiết kế cho phép. Kiểm thử tích hợp xác nhận các phần phối hợp đúng. |

Nguồn đối chiếu [1], [4], [5], [6].

### 4. Nguyên tắc ưu tiên composition hơn kế thừa

#### Nguyên tắc này có nghĩa gì?

Ưu tiên dùng thành phần khi một lớp chỉ cần sử dụng chức năng của lớp khác hoặc khi hành vi cần thay đổi độc lập. [1, C.120 và C.129] [3] [6]

#### Vì sao nên ưu tiên composition?

Một lớp có thể giao việc cho thành phần qua giao diện của nó. Nếu các thành phần có cùng cam kết hành vi, lớp sử dụng có thể đổi cách thực hiện bằng cách thay thành phần. [1, C.120] [3] [6]

#### Nguyên tắc này giúp tránh những vấn đề nào?

Nguyên tắc này giúp hạn chế phụ thuộc vào chi tiết của lớp cơ sở, giảm nguy cơ thay đổi ở lớp cơ sở làm hỏng lớp dẫn xuất và tránh tạo một lớp con cho mỗi tổ hợp hành vi. [1, C.120] [4] [6]

#### Khi nào nên dùng kế thừa?

Kế thừa công khai phù hợp khi có quan hệ IS-A, các kiểu con giữ cam kết hành vi của kiểu cơ sở và mã gọi cần xử lý chúng qua giao diện chung. [1, C.120 và C.129] [5]

## Tài liệu tham khảo

- **[1]** Bjarne Stroustrup và Herb Sutter (biên tập). *C++ Core Guidelines*. 2015–nay. [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).
- **[2]** Các tác giả đóng góp cho cppreference.com. *Derived classes*. Không ghi năm. [Public inheritance](https://en.cppreference.com/cpp/language/derived_class#Public_inheritance).
- **[3]** Martin Fowler. *Replace Superclass with Delegate*. Danh mục trực tuyến của *Refactoring*, ấn bản 2, 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).
- **[4]** Leonid Mikhajlov và Emil Sekerinski. *A Study of the Fragile Base Class Problem*. ECOOP, 1998. [McMaster University](https://experts.mcmaster.ca/scholarly-works/1406792).
- **[5]** Barbara H. Liskov và Jeannette M. Wing. *A Behavioral Notion of Subtyping*. ACM TOPLAS, 16(6), 1994, tr. 1811–1841. [PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).
- **[6]** Refactoring.Guru. *Strategy*. Không ghi năm. [Bài viết Strategy](https://refactoring.guru/design-patterns/strategy).
