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

## Phần 2 – Ví dụ thực tế

### 1. Hệ thống thanh toán

**Bối cảnh.** Một cửa hàng hỗ trợ thanh toán bằng thẻ ngân hàng, tiền mặt và mã QR. Khách hàng có thể đổi phương thức thanh toán trước khi xác nhận mà không phải tạo lại giao dịch.

**Thiết kế kế thừa.** Lớp cơ sở `Checkout` lưu số tiền và cung cấp hàm `pay()`. Ba lớp dẫn xuất `CardCheckout`, `CashCheckout` và `QRCheckout` ghi đè hàm `process()` để xử lý từng phương thức.

**Hạn chế.** Phương thức thanh toán gắn với kiểu của đối tượng `Checkout`. Muốn đổi từ thẻ sang QR, cần thay thế đối tượng bằng một `QRCheckout` và chuyển các thông tin giao dịch cần giữ lại.

**Thiết kế composition.** Lớp `Checkout` chứa con trỏ `PaymentMethod*`. Các lớp `Card`, `Cash` và `QRPayment` thực hiện giao diện `PaymentMethod`. Hàm `pay()` ủy quyền việc thanh toán cho thành phần hiện tại, còn `setMethod()` thay thế thành phần đó. Đây là cách áp dụng mẫu Strategy. [6]

**So sánh.** Composition phù hợp hơn khi khách hàng cần thay đổi phương thức thanh toán trong vòng đời của cùng một giao dịch. Có thể bổ sung phương thức mới mà không sửa lớp `Checkout`. Kế thừa vẫn phù hợp nếu mỗi đối tượng chỉ xử lý một phương thức cố định.

**Mã nguồn minh họa.** [payment_demo.cpp](https://github.com/KangNguyenn/composition-over-inheritance/blob/9653d26a4dbb028190804de27e4e71a6438f08ff/src/examples/payment_demo.cpp) (C++17). Chương trình mô phỏng ba phương thức thanh toán bằng console, không thực hiện giao dịch thật.

```cpp
// Inheritance
inheritance::CardCheckout card(150000);
inheritance::CashCheckout cash(150000);
inheritance::QRCheckout qr(150000);
card.pay();
cash.pay();
qr.pay();

// Composition
composition::Checkout checkout(150000, new composition::Card());
checkout.pay();
checkout.setMethod(new composition::Cash());
checkout.pay();
checkout.setMethod(new composition::QRPayment());
checkout.pay();
```

Thiết kế kế thừa sử dụng ba đối tượng riêng biệt. Thiết kế composition sử dụng cùng một đối tượng `checkout` với ba thành phần lần lượt được thay thế. `Checkout` sở hữu thành phần, giải phóng thành phần cũ khi thay thế và giải phóng thành phần còn lại trong destructor.

**Kết quả thực thi.** Chưa ghi nhận kết quả chạy của phiên bản hiện tại.

<!-- Sau khi biên dịch và chạy payment_demo.cpp, chèn nguyên văn console output có họ tên và MSSV tại đây. -->

### 2. Ứng dụng tìm đường

**Bối cảnh.** Ứng dụng bản đồ hỗ trợ tìm đường bằng ô tô, đi bộ và phương tiện công cộng. Mỗi phương thức có thuật toán tìm đường riêng. Tình huống dựa trên ví dụ ứng dụng bản đồ trong tài liệu Strategy. [6, mục “Problem”]

**Thiết kế kế thừa.** Lớp cơ sở `Navigator` cung cấp các chức năng điều hướng chung. Các lớp `CarNavigator`, `WalkingNavigator` và `TransitNavigator` ghi đè hàm `buildRoute()` để tìm đường tương ứng với từng phương tiện.

**Hạn chế.** Thuật toán tìm đường gắn với lớp dẫn xuất. Khi người dùng thay đổi phương tiện, hệ thống cần thay đối tượng điều hướng hoặc bổ sung cơ chế thay đổi hành vi.

**Thiết kế composition.** Lớp `Navigator` chứa một đối tượng qua giao diện `RouteStrategy`. Các lớp `CarStrategy`, `WalkingStrategy` và `TransitStrategy` cài đặt thuật toán riêng. `Navigator` gọi `buildRoute()` của chiến lược hiện tại và có thể thay đổi chiến lược khi người dùng chọn phương tiện khác. [6, mục “Solution”]

**So sánh.** Composition phù hợp hơn khi ứng dụng cần thay đổi thuật toán trong lúc chạy. Việc tách thuật toán khỏi lớp điều hướng cũng cho phép phát triển và kiểm thử từng thuật toán độc lập, đổi lại cần thêm giao diện và cơ chế lựa chọn chiến lược.

### 3. Xử lý tệp trong ứng dụng LAN Chat

**Bối cảnh.** Giả sử ứng dụng LAN Chat cần mở rộng chức năng truyền tệp với ba tùy chọn: nén dữ liệu, mã hóa và tính checksum để phát hiện lỗi dữ liệu. Các tùy chọn có thể bật hoặc tắt độc lập. Đây là tình huống mở rộng giả định, không phải chức năng đã được triển khai trong ứng dụng.

**Thiết kế kế thừa.** Lớp cơ sở `FileSender` cung cấp chức năng gửi tệp. Các lớp như `CompressedSender`, `EncryptedSender` và `CompressedEncryptedSender` bổ sung các tổ hợp chức năng bằng cách ghi đè hành vi gửi.

**Hạn chế.** Nếu mỗi tổ hợp tính năng tương ứng với một lớp, ba tùy chọn cần tám biến thể, kể cả gửi tệp thông thường. Với n tùy chọn độc lập, số biến thể có thể tăng tới 2ⁿ. Việc bổ sung chức năng mới làm tăng số lớp tổ hợp cần xây dựng và bảo trì.

**Thiết kế composition.** Lớp `FileSender` chứa danh sách các đối tượng `FileProcessor`. Các lớp `Compressor`, `Encryptor` và `ChecksumProcessor` đảm nhiệm từng bước xử lý. `FileSender` lần lượt gọi các thành phần đã được cấu hình trước khi gửi dữ liệu. Chẳng hạn, có thể nén, mã hóa rồi tính checksum trên dữ liệu sẽ gửi.

**So sánh.** Composition cho phép xây dựng các chức năng riêng biệt và lắp ghép theo nhu cầu thay vì tạo lớp cho từng tổ hợp. Tuy nhiên, hệ thống phải quản lý thứ tự xử lý, định dạng dữ liệu và cấu hình tương ứng ở phía nhận. Cách tổ chức này vận dụng nguyên tắc kết hợp hành vi được trình bày trong [1, C.120] và [7, mục “Solution”], nhưng không phải mẫu Decorator hoàn chỉnh.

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

[7] Refactoring.Guru. “Decorator.” n.d. [Illustrated article](https://refactoring.guru/design-patterns/decorator).

<!-- Add references cited in later parts using the numbering in references.md. -->

## AI Use Statement

<!-- Add your own disclosure using the template in the assignment after checking sources and running the submitted code. -->
