# Composition over Inheritance

**Ưu tiên kết hợp đối tượng hơn kế thừa**

**Họ và tên:** Nguyễn Minh Bão Khang  
**MSSV:** 25120350  
**Ngôn ngữ minh họa:** C++17  
**Ngày nộp:** 09/12/2026

**Repository GitHub:** [KangNguyenn/composition-over-inheritance (latex-report)](https://github.com/KangNguyenn/composition-over-inheritance/tree/latex-report)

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

## Phần 3 – Vấn đề thiết kế và tái cấu trúc

### 1. Các vấn đề thiết kế

#### Fragile Base Class Problem là gì?

Vấn đề lớp cơ sở dễ vỡ xảy ra khi lớp dẫn xuất phụ thuộc vào chi tiết cài đặt của lớp cơ sở. Một thay đổi tưởng như hợp lệ ở lớp cơ sở có thể làm lớp dẫn xuất hoạt động sai dù giao diện không đổi. [4]

Ví dụ, `TrackingCounter` ghi đè `add()` để tăng biến theo dõi. Nếu `Counter::addTwo()` chuyển từ tăng trực tiếp bộ đếm thêm 2 sang gọi `add()` hai lần, hàm ghi đè có thể làm bộ đếm theo dõi tăng thêm ngoài dự kiến. Nếu lớp theo dõi chứa một `Counter` thay vì kế thừa, các lời gọi nội bộ của `Counter` không tự động gọi hàm của lớp theo dõi.

#### Subclass Explosion là gì?

Bùng nổ lớp con xảy ra khi một lớp dẫn xuất được tạo cho mỗi tổ hợp hành vi độc lập. Với n tính năng tùy chọn, mỗi tính năng có hai trạng thái bật hoặc tắt, số tổ hợp là 2ⁿ. Thiết kế một lớp cụ thể cho mỗi tổ hợp làm số lớp tăng theo cấp số nhân. [7, mục “Problem”]

Composition tách từng hành vi thành một thành phần và lắp ghép chúng theo nhu cầu. Số tổ hợp vẫn giữ nguyên nhưng không cần một lớp riêng cho mỗi tổ hợp.

#### Vi phạm Liskov Substitution Principle là gì?

Vi phạm nguyên lý thay thế Liskov xảy ra khi lớp con không giữ cam kết hành vi của lớp cha, khiến mã sử dụng kiểu cha không còn hoạt động như dự kiến. Quan hệ kế thừa hợp lệ về cú pháp chưa đảm bảo khả năng thay thế về hành vi. [5] [2]

Ví dụ, `Rectangle` cho phép thay đổi chiều rộng và chiều cao độc lập. Nếu `Square` kế thừa `Rectangle` và ghi đè các hàm thay đổi kích thước để giữ hai cạnh bằng nhau, việc đặt chiều rộng bằng 5 rồi chiều cao bằng 10 cho diện tích 100 thay vì 50. Có thể sửa thiết kế bằng cách cho hai lớp kế thừa giao diện `Shape` chỉ quy định hành vi tính diện tích.

### 2. Trước và sau khi tái cấu trúc

#### Bối cảnh bài toán là gì?

Xét chức năng truyền tệp giả định của LAN Chat ở Phần 2. Người dùng có thể bật hoặc tắt ba bước nén, mã hóa và tính checksum. Thứ tự xử lý được quy định cố định: nén trước, mã hóa sau, rồi tính checksum trên dữ liệu gửi. Chương trình chỉ mô phỏng thứ tự xử lý, không triển khai thuật toán hoặc truyền tệp thật.

#### Thiết kế ban đầu như thế nào?

Lớp trừu tượng `FileSender` cung cấp hàm `send()` và quy định hàm ảo thuần túy `prepare()`. Tám lớp dẫn xuất ghi đè `prepare()` để biểu diễn từng tổ hợp, bao gồm cả trường hợp không có bước xử lý.

```text
FileSender (abstract)
    + send()
    # prepare() = 0
    |
    +-- NormalSender
    +-- CompressedSender
    +-- EncryptedSender
    +-- ChecksumSender
    +-- CompressedEncryptedSender
    +-- CompressedChecksumSender
    +-- EncryptedChecksumSender
    +-- CompressedEncryptedChecksumSender
```

Mỗi lớp bên dưới kế thừa công khai từ `FileSender`.

Mã nguồn: [file_sender_before.cpp](src/refactoring/file_sender_before.cpp).

```cpp
class CompressedEncryptedSender : public FileSender {
protected:
    std::string prepare() const override {
        return "Compress -> Encrypt -> ";
    }
};
```

#### Bằng chứng về hạn chế là gì?

Với ba tính năng, thiết kế cần tám lớp cụ thể và một lớp cơ sở. Nếu bổ sung tính năng tùy chọn thứ tư, cần 16 lớp cụ thể, tức thêm tám lớp. Đây là hệ quả của cách tổ chức một lớp cho mỗi tổ hợp, không phải hạn chế bắt buộc của mọi thiết kế kế thừa.

| Số tính năng | Kế thừa (tổng số lớp) | Composition (tổng số lớp) |
|---|---:|---:|
| 3 | 9 | 5 |
| 4 | 17 | 6 |
| 5 | 33 | 7 |

Cột kế thừa được tính bằng 2ⁿ + 1 (một lớp cơ sở); cột composition bằng n + 2 (n lớp thành phần, một giao diện và một lớp điều phối). Các số liệu từ bốn tính năng trở lên là dự báo theo mô hình, không phải số lớp đã triển khai.

#### Thiết kế sau khi tái cấu trúc như thế nào?

Lớp `FileSender` sở hữu danh sách con trỏ `FileProcessor*`. Ba lớp `Compressor`, `Encryptor` và `ChecksumProcessor` thực hiện giao diện `FileProcessor`. Hàm `send()` gọi từng thành phần theo thứ tự thêm vào danh sách, sau đó mô phỏng gửi tệp.

```text
FileSender 1 *-------- 0..* FileProcessor (abstract)
+ addProcessor()            + process() = 0
+ send()                     |
                             +-- Compressor
                             +-- Encryptor
                             +-- ChecksumProcessor
```

Dấu * biểu thị quan hệ sở hữu thành phần; ba lớp xử lý kế thừa công khai từ `FileProcessor`.

Mã nguồn: [file_sender_after.cpp](src/refactoring/file_sender_after.cpp).

```cpp
FileSender sender;
sender.addProcessor(new Compressor());
sender.addProcessor(new Encryptor());
sender.send();
```

#### Kết quả thực thi như thế nào?

Hai chương trình được biên dịch riêng bằng C++17 với các cờ `-Wall -Wextra -Wpedantic -Werror`. Cả hai chạy thành công và kết quả console trùng nhau ở cả tám tổ hợp:

```text
1. Send
2. Compress -> Send
3. Encrypt -> Send
4. Checksum -> Send
5. Compress -> Encrypt -> Send
6. Compress -> Checksum -> Send
7. Encrypt -> Checksum -> Send
8. Compress -> Encrypt -> Checksum -> Send
```

Kết quả cho thấy refactor giữ nguyên hành vi quan sát được của chương trình mô phỏng. Việc kiểm tra không chứng minh tính đúng đắn của thuật toán nén, mã hóa hoặc giao thức mạng thực tế.

#### Thiết kế mới cải thiện điều gì?

Số lớp giảm từ 9 xuống 5 với ba tính năng. Nếu có thêm một bước xử lý, chỉ cần thêm lớp thành phần mới và cập nhật mã cấu hình thay vì tạo lớp cho mọi tổ hợp mới. Các thành phần có thể được phát triển và kiểm thử riêng. [1, C.120] [7]

#### Thiết kế mới có đánh đổi gì?

Lớp điều phối phải quản lý danh sách thành phần, thứ tự thực hiện và vòng đời của các đối tượng. Với con trỏ thông thường, `FileSender` phải giải phóng các thành phần trong destructor và ngăn sao chép để tránh giải phóng bộ nhớ hai lần. Các cấu hình không hợp lệ vẫn cần được kiểm soát; composition không tự đảm bảo mọi tổ hợp hoạt động đúng.

## Phần 4 – Phân tích và đánh đổi thiết kế

### 1. Composition có luôn tốt hơn?

Không. Việc lựa chọn phụ thuộc vào quan hệ giữa các đối tượng và nhu cầu thay đổi hành vi. Composition phù hợp khi cần kết hợp hoặc thay thế thành phần độc lập; kế thừa phù hợp khi các kiểu con có chung cam kết hành vi. [1, C.120 và C.129] [5]

Ví dụ, với hệ thống hình học, lựa chọn cho `Circle`, `Rectangle` và `Triangle` kế thừa giao diện `Shape` giúp xử lý các hình qua hàm `area()` và `perimeter()`. Việc tách riêng chiến lược tính diện tích cho từng hình không cần thiết nếu công thức gắn cố định với loại hình.

### 2. Nhược điểm của composition

Trong ví dụ thanh toán, `Checkout` phải quản lý vòng đời của `PaymentMethod` vì thiết kế sử dụng con trỏ sở hữu. Không giải phóng đối tượng cũ khi thay phương thức có thể gây rò rỉ bộ nhớ; sao chép con trỏ sở hữu có thể dẫn đến giải phóng bộ nhớ hai lần. Đây là chi phí của cách quản lý thành phần bằng cấp phát động, không phải nhược điểm bắt buộc của mọi thiết kế composition.

Composition cũng có thể làm tăng số giao diện, lời gọi trung gian và công việc cấu hình. Trong `FileSender`, ngoài việc quản lý thành phần, lớp điều phối còn phải bảo đảm thứ tự xử lý phù hợp. [6, mục “Pros and Cons”] [7, mục “Pros and Cons”]

### 3. Khi composition bị lạm dụng

Có. Với lớp `Rectangle` chỉ lưu kích thước và tính diện tích, chu vi, việc thực hiện các phép tính trực tiếp trong lớp đơn giản hơn việc tạo riêng `DimensionManager`, `AreaCalculator` và `PerimeterCalculator`.

Việc chia lớp quá mức làm tăng số đối tượng và quan hệ phụ thuộc mà không mang lại lợi ích tương xứng. Chỉ nên tách thành phần khi có nhu cầu thay đổi độc lập, tái sử dụng hoặc kiểm thử riêng đủ rõ ràng. [1, C.120] [6, mục “Pros and Cons”]

### 4. Khi nào nên dùng kế thừa?

Kế thừa công khai phù hợp khi các lớp dẫn xuất thực sự là những kiểu cụ thể của lớp cơ sở, giữ được cam kết hành vi và cần được sử dụng qua giao diện chung. [1, C.120 và C.129] [5]

Trong ví dụ tái cấu trúc ở Phần 3, `Compressor`, `Encryptor` và `ChecksumProcessor` đều là các kiểu `FileProcessor`. Kế thừa giao diện giúp `FileSender` quản lý chúng trong danh sách `FileProcessor*` và gọi `process()` thông qua tính đa hình. Composition và kế thừa được sử dụng cùng nhau, mỗi kỹ thuật đảm nhiệm một vai trò khác nhau.

### 5. Strategy và Decorator

#### Composition liên hệ với Strategy như thế nào?

Strategy tách các cách thực hiện một hành vi thành các đối tượng có chung giao diện. Đối tượng chính chứa và ủy quyền công việc cho chiến lược được chọn. [6, mục “Solution”]

Ví dụ, nhân vật trong trò chơi có thể sử dụng kiếm, cung hoặc phép thuật. Nếu mỗi thời điểm sử dụng một cách tấn công, lớp nhân vật có thể chứa một `AttackStrategy*` và thay chiến lược khi đổi vũ khí. Mã nguồn thanh toán ở Phần 2 áp dụng cùng cách tổ chức qua `PaymentMethod`.

#### Composition liên hệ với Decorator như thế nào?

Decorator bổ sung hành vi bằng cách bọc một đối tượng trong đối tượng khác có cùng giao diện. Lớp bọc ủy quyền thao tác cho đối tượng được bọc và thực hiện thêm hành vi trước hoặc sau thao tác đó. Có thể kết hợp nhiều lớp bọc. [7, mục “Solution”]

Ví dụ, một nhân vật có thể nhận đồng thời hiệu ứng tăng sát thương và tăng giáp. Các lớp `DamageBuff` và `ArmorBuff` cùng thực hiện giao diện `Character` và mỗi lớp bọc một đối tượng `Character`. Khi cần nhiều hiệu ứng, các lớp bọc được lồng vào nhau thay vì tạo một lớp cho mỗi tổ hợp.

```text
ArmorBuff
    -> DamageBuff
        -> BasicCharacter
```

Strategy chủ yếu thay thế cách thực hiện một hành vi, còn Decorator bổ sung hành vi bằng các lớp bọc có thể kết hợp. Cả hai có thể sử dụng kế thừa giao diện để bảo đảm tính đa hình và composition để liên kết các đối tượng. Danh sách xử lý của `FileSender` ở Phần 3 không phải Decorator vì các bộ xử lý không bọc nhau qua cùng giao diện.

### 6. Nguyên lý Open/Closed và Dependency Inversion

#### Composition hỗ trợ Open/Closed Principle (OCP) như thế nào?

OCP hướng đến việc bổ sung hành vi mà hạn chế sửa phần mã hiện có đối với những thay đổi đã dự kiến. [8, tr. 4–6]

Trong ví dụ thanh toán, có thể bổ sung lớp `PayPalPayment` thực hiện giao diện `PaymentMethod` mà không cần sửa `Checkout::pay()`. Tuy nhiên, mã khởi tạo hoặc lựa chọn phương thức vẫn có thể phải cập nhật. Vì vậy, lớp `Checkout` hỗ trợ OCP đối với việc thêm phương thức thanh toán, không có nghĩa toàn bộ chương trình không bao giờ cần sửa đổi.

#### Composition hỗ trợ Dependency Inversion Principle (DIP) như thế nào?

DIP hướng đến việc để nghiệp vụ cấp cao và phần cài đặt cấp thấp cùng phụ thuộc vào giao diện trừu tượng, thay vì để nghiệp vụ cấp cao phụ thuộc trực tiếp vào chi tiết cài đặt. [8, tr. 12–13]

Xét hai cách khai báo thành phần trong lớp `Checkout`:

```cpp
Card method;            // Phuong an A
PaymentMethod* method;  // Phuong an B
```

Phương án B phù hợp hơn khi cần nhiều phương thức thanh toán: `Checkout` phụ thuộc vào giao diện `PaymentMethod`, còn `Card`, `Cash` và `QRPayment` thực hiện giao diện đó. Phương án A cũng sử dụng composition nhưng phụ thuộc trực tiếp vào lớp `Card`. Như vậy, composition tự nó không bảo đảm OCP và DIP; cách thiết kế giao diện và lựa chọn thành phần mới quyết định khả năng mở rộng và mức độ phụ thuộc.

## Phần 5 – Kết luận cá nhân

Trước đây em cứ nghĩ OOP chỉ là đưa biến của lớp cha vào `protected` và các method vào `public` thì đã đạt yêu cầu. Nhưng sau bài nghiên cứu này, em đã học được nhiều hơn về Composition và Inheritance, và nhận ra OOP thực sự thú vị và rất có chiều sâu về mặt thiết kế hệ thống, phần mềm. Không có một quy tắc chung cứng nhắc nào đúng 100% giữa việc chọn Composition hay Inheritance vì giữa chúng là một bài toán của sự đánh đổi.

Một trong những bài học quan trọng nhất em rút ra được sau bài nghiên cứu này là: Không phải lúc nào Composition cũng luôn tốt hơn. Khi các đối tượng có quan hệ IS-A rõ ràng và cần được xử lý thông qua một giao diện chung, chẳng hạn gom các đối tượng `Shape` khác nhau vào một `std::vector`, Inheritance trở thành lựa chọn đơn giản và tự nhiên hơn, trong khi nếu cố dùng Composition, `Circle` và `Square` là hai kiểu dữ liệu hoàn toàn tách biệt, không thể nhét chung vào một `std::vector` một cách đơn giản như trên được.

Tuy không có một quy tắc toán học cụ thể để quyết định dùng Inheritance hay không, ta vẫn có thể nhận ra những "red flag" cho thấy thiết kế Kế thừa là không phù hợp. Một trong số đó là việc áp dụng Kế thừa chỉ để mượn tạm hàm, vốn sai bản chất IS-A. Một ví dụ là cho class `ShoppingCart` kế thừa `std::vector<Product>` để mượn các hàm như `push_back` hay `size` của `std::vector`, trong khi `ShoppingCart` về bản chất không phải là mảng động.

Nguyên tắc của em là Composition sẽ thường là lựa chọn đầu tiên, chỉ dùng Inheritance khi thực sự có một mối quan hệ IS-A chặt chẽ và không lựa chọn Inheritance chỉ để tiết kiệm vài dòng code.

Trong quá trình nghiên cứu, em đã chỉnh sửa code trực tiếp trên GitHub mà không pull về để edit trên IDE hay gửi cho AI kiểm tra. Và cái kết là xuất hiện nhiều syntax error do chưa biên dịch và kiểm tra chương trình trước khi commit.

## Tài liệu tham khảo

Ngày truy cập các nguồn trực tuyến: 09/12/2026. “Không ghi năm” chỉ những trang không công bố năm phát hành.

- **[1]** Bjarne Stroustrup và Herb Sutter (biên tập). *C++ Core Guidelines*. 2015 (công bố lần đầu; tiếp tục cập nhật). [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).
- **[2]** Các tác giả đóng góp cho cppreference.com. *Derived classes*. Không ghi năm. [Public inheritance](https://en.cppreference.com/cpp/language/derived_class#Public_inheritance).
- **[3]** Martin Fowler. *Replace Superclass with Delegate*. Danh mục trực tuyến của *Refactoring*, ấn bản 2, 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).
- **[4]** Leonid Mikhajlov và Emil Sekerinski. *A Study of the Fragile Base Class Problem*. ECOOP 1998, LNCS 1445, tr. 355–382. [McMaster University](https://experts.mcmaster.ca/scholarly-works/1406792).
- **[5]** Barbara H. Liskov và Jeannette M. Wing. *A Behavioral Notion of Subtyping*. ACM TOPLAS, 16(6), 1994, tr. 1811–1841. [PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).
- **[6]** Refactoring.Guru. *Strategy*. Không ghi năm. [Bài viết Strategy](https://refactoring.guru/design-patterns/strategy).
- **[7]** Refactoring.Guru. *Decorator*. Không ghi năm. [Bài viết Decorator](https://refactoring.guru/design-patterns/decorator).
- **[8]** Robert C. Martin. *Design Principles and Design Patterns*. 2000. [Object Mentor](https://objectmentor.com/resources/articles/Principles_and_Patterns.pdf).

## Khai báo sử dụng AI (AI Use Statement)

**Tôi đã sử dụng công cụ AI trong quá trình thực hiện bài nghiên cứu.**

**Công cụ sử dụng:** ChatGPT, Gemini.

**Mục đích sử dụng:** Hỗ trợ tìm kiếm tài liệu tham khảo đáng tin cậy và dễ tiếp cận; giải thích các khái niệm, gợi mở vấn đề và thảo luận về các quyết định thiết kế. Hỗ trợ xây dựng mã nguồn minh họa, thiết lập script biên dịch C++ và môi trường LaTeX trên GitHub; chuyển đổi văn bản sang định dạng LaTeX, biên tập và rà soát nội dung báo cáo và mã nguồn.

Tôi đã kiểm tra tất cả tài liệu tham khảo, biên dịch và chạy thử toàn bộ mã nguồn được nộp. Phần 5 – Kết luận cá nhân hoàn toàn do tôi tự viết.

**Họ và tên:** Nguyễn Minh Bão Khang

**MSSV:** 25120350

**Ngày:** 09/12/2026
