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

## Phần 2 – Ví dụ thực tế

### 1. Hệ thống thanh toán

#### Bối cảnh của bài toán là gì?

Một cửa hàng hỗ trợ thanh toán bằng thẻ ngân hàng, tiền mặt và mã QR. Khách hàng có thể đổi phương thức thanh toán trước khi xác nhận mà không phải tạo lại giao dịch.

#### Thiết kế bằng kế thừa như thế nào?

Lớp cơ sở `Checkout` lưu số tiền và cung cấp hàm `pay()`. Ba lớp dẫn xuất `CardCheckout`, `CashCheckout` và `QRCheckout` ghi đè hàm `process()` để xử lý từng phương thức.

#### Thiết kế kế thừa có hạn chế gì?

Phương thức thanh toán gắn với kiểu của đối tượng `Checkout`. Muốn đổi từ thẻ sang QR, cần thay thế đối tượng bằng một `QRCheckout` và chuyển các thông tin giao dịch cần giữ lại.

#### Thiết kế bằng composition như thế nào?

Lớp `Checkout` chứa con trỏ `PaymentMethod*`. Các lớp `Card`, `Cash` và `QRPayment` thực hiện giao diện `PaymentMethod`. Hàm `pay()` ủy quyền việc thanh toán cho thành phần hiện tại, còn `setMethod()` thay thế thành phần đó. Đây là cách áp dụng mẫu Strategy. [6]

#### Thiết kế nào phù hợp hơn?

Composition phù hợp hơn khi khách hàng cần thay đổi phương thức thanh toán trong vòng đời của cùng một giao dịch. Có thể bổ sung phương thức mới mà không sửa lớp `Checkout`. Kế thừa vẫn phù hợp nếu mỗi đối tượng chỉ xử lý một phương thức cố định.

#### Mã nguồn minh họa

[payment_demo.cpp](https://github.com/KangNguyenn/composition-over-inheritance/blob/9653d26a4dbb028190804de27e4e71a6438f08ff/src/examples/payment_demo.cpp) (C++17). Chương trình mô phỏng ba phương thức thanh toán bằng console, không thực hiện giao dịch thật.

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

#### Kết quả thực thi

Chương trình được biên dịch bằng `g++ -std=c++17 -Wall -Wextra -Wpedantic` và chạy thành công. Kết quả console:

```text
Name: Nguyễn Minh Bão Khang
Student ID: 25120350
[Inheritance - three independent checkout objects]
Card: 150000 VND
Cash: 150000 VND
QR Payment: 150000 VND
[Composition - same checkout, different method]
Card: 150000 VND
Cash: 150000 VND
QR Payment: 150000 VND
```

### 2. Ứng dụng tìm đường

#### Bối cảnh của bài toán là gì?

Ứng dụng bản đồ hỗ trợ tìm đường bằng ô tô, đi bộ và phương tiện công cộng. Mỗi phương thức có thuật toán tìm đường riêng. Tình huống dựa trên ví dụ ứng dụng bản đồ trong tài liệu Strategy. [6, mục “Problem”]

#### Thiết kế bằng kế thừa như thế nào?

Lớp cơ sở `Navigator` cung cấp các chức năng điều hướng chung. Các lớp `CarNavigator`, `WalkingNavigator` và `TransitNavigator` ghi đè hàm `buildRoute()` để tìm đường tương ứng với từng phương tiện.

#### Thiết kế kế thừa có hạn chế gì?

Thuật toán tìm đường gắn với lớp dẫn xuất. Khi người dùng thay đổi phương tiện, hệ thống cần thay đối tượng điều hướng hoặc bổ sung cơ chế thay đổi hành vi.

#### Thiết kế bằng composition như thế nào?

Lớp `Navigator` chứa một đối tượng qua giao diện `RouteStrategy`. Các lớp `CarStrategy`, `WalkingStrategy` và `TransitStrategy` cài đặt thuật toán riêng. `Navigator` gọi `buildRoute()` của chiến lược hiện tại và có thể thay đổi chiến lược khi người dùng chọn phương tiện khác. [6, mục “Solution”]

#### Thiết kế nào phù hợp hơn?

Composition phù hợp hơn khi ứng dụng cần thay đổi thuật toán trong lúc chạy. Việc tách thuật toán khỏi lớp điều hướng cũng cho phép phát triển và kiểm thử từng thuật toán độc lập, đổi lại cần thêm giao diện và cơ chế lựa chọn chiến lược.

### 3. Xử lý tệp trong ứng dụng LAN Chat

#### Bối cảnh của bài toán là gì?

Giả sử ứng dụng LAN Chat cần mở rộng chức năng truyền tệp với ba tùy chọn: nén dữ liệu, mã hóa và tính checksum để phát hiện lỗi dữ liệu. Các tùy chọn có thể bật hoặc tắt độc lập. Đây là tình huống mở rộng giả định, không phải chức năng đã được triển khai trong ứng dụng.

#### Thiết kế bằng kế thừa như thế nào?

Lớp cơ sở `FileSender` cung cấp chức năng gửi tệp. Các lớp như `CompressedSender`, `EncryptedSender` và `CompressedEncryptedSender` bổ sung các tổ hợp chức năng bằng cách ghi đè hành vi gửi.

#### Thiết kế kế thừa có hạn chế gì?

Nếu mỗi tổ hợp tính năng tương ứng với một lớp, ba tùy chọn cần tám biến thể, kể cả gửi tệp thông thường. Với n tùy chọn độc lập, số biến thể có thể tăng tới 2ⁿ. Việc bổ sung chức năng mới làm tăng số lớp tổ hợp cần xây dựng và bảo trì.

#### Thiết kế bằng composition như thế nào?

Lớp `FileSender` chứa danh sách các đối tượng `FileProcessor`. Các lớp `Compressor`, `Encryptor` và `ChecksumProcessor` đảm nhiệm từng bước xử lý. `FileSender` lần lượt gọi các thành phần đã được cấu hình trước khi gửi dữ liệu. Chẳng hạn, có thể nén, mã hóa rồi tính checksum trên dữ liệu sẽ gửi.

#### Thiết kế nào phù hợp hơn?

Composition cho phép xây dựng các chức năng riêng biệt và lắp ghép theo nhu cầu thay vì tạo lớp cho từng tổ hợp. Tuy nhiên, hệ thống phải quản lý thứ tự xử lý, định dạng dữ liệu và cấu hình tương ứng ở phía nhận. Cách tổ chức này vận dụng nguyên tắc kết hợp hành vi được trình bày trong [1, C.120] và [7, mục “Solution”], nhưng không phải mẫu Decorator hoàn chỉnh.

## Tài liệu tham khảo

- **[1]** Bjarne Stroustrup và Herb Sutter (biên tập). *C++ Core Guidelines*. 2015–nay. [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).
- **[2]** Các tác giả đóng góp cho cppreference.com. *Derived classes*. Không ghi năm. [Public inheritance](https://en.cppreference.com/cpp/language/derived_class#Public_inheritance).
- **[3]** Martin Fowler. *Replace Superclass with Delegate*. Danh mục trực tuyến của *Refactoring*, ấn bản 2, 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).
- **[4]** Leonid Mikhajlov và Emil Sekerinski. *A Study of the Fragile Base Class Problem*. ECOOP, 1998. [McMaster University](https://experts.mcmaster.ca/scholarly-works/1406792).
- **[5]** Barbara H. Liskov và Jeannette M. Wing. *A Behavioral Notion of Subtyping*. ACM TOPLAS, 16(6), 1994, tr. 1811–1841. [PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).
- **[6]** Refactoring.Guru. *Strategy*. Không ghi năm. [Bài viết Strategy](https://refactoring.guru/design-patterns/strategy).
- **[7]** Refactoring.Guru. *Decorator*. Không ghi năm. [Bài viết Decorator](https://refactoring.guru/design-patterns/decorator).
