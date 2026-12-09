# Composition over Inheritance

## Phần 1 – Khái niệm cơ bản

### 1. Kế thừa (Inheritance)

Kế thừa cho phép định nghĩa lớp dẫn xuất từ một lớp cơ sở. Trong C++, kế thừa công khai cho phép dùng đối tượng lớp dẫn xuất qua con trỏ hoặc tham chiếu kiểu cơ sở. Khi gọi hàm ảo, chương trình chọn phần cài đặt theo kiểu thực tế của đối tượng. Nhờ đó, nhiều kiểu có thể dùng chung một giao diện. Nếu lớp cơ sở có sẵn phần cài đặt phù hợp, các lớp dẫn xuất cũng có thể dùng lại phần đó. [1, C.121 và C.129] [2]

Quan hệ **IS-A** đòi hỏi lớp dẫn xuất giữ các cam kết hành vi của lớp cơ sở. Trong ví dụ của cppreference, `ColorMenu` kế thừa `Menu` nhưng phải giữ số màu bằng số mục. Thao tác `push_back` thừa hưởng có thể thêm mục mà không thêm màu, làm mất tính nhất quán. Ví dụ này cho thấy một quan hệ hợp lệ về cú pháp vẫn có thể sai về hành vi. Kế thừa phần cài đặt còn khiến thay đổi ở lớp cơ sở có thể làm hỏng lớp dẫn xuất. [2] [4] [5]

### 2. Kết hợp đối tượng (Composition)

Composition xây dựng một đối tượng bằng cách kết hợp các đối tượng thành phần và giao việc cho chúng. Trong ví dụ của Fowler, thiết kế ban đầu cho `Stack` kế thừa `List`. Sau khi tái cấu trúc, `Stack` **có một** `List` để lưu trữ dữ liệu. Quan hệ **HAS-A** này cho phép `Stack` dùng lại phần lưu trữ qua các lời gọi đến `List` và tự quyết định những thao tác nào được công khai. [1, C.120] [3]

### 3. So sánh composition và kế thừa

| Tiêu chí | Kế thừa | Composition |
|---|---|---|
| Tái sử dụng mã | Lớp dẫn xuất dùng trực tiếp phần cài đặt chung của lớp cơ sở. | Nhiều lớp có thể dùng chung thành phần qua giao diện của nó. |
| Mức độ phụ thuộc | Lớp dẫn xuất phụ thuộc vào cam kết của lớp cơ sở và có thể phụ thuộc vào chi tiết như thứ tự gọi hàm ảo. | Lớp chứa phụ thuộc vào giao diện và hành vi của thành phần mà nó sử dụng. |
| Tính linh hoạt | Có thể chọn một đối tượng thuộc lớp dẫn xuất khác lúc chạy. Hệ phân cấp của mỗi kiểu vẫn cố định. | Có thể thay thành phần trên cùng đối tượng nếu thiết kế hỗ trợ việc thay thế. |
| Khả năng mở rộng | Thêm lớp dẫn xuất để mở rộng qua giao diện chung. Mô hình một lớp cho mỗi tổ hợp tính năng dễ làm tăng số lớp. | Bổ sung và kết hợp các thành phần độc lập. Mã cấu hình phải lắp ghép chúng. |
| Khả năng bảo trì | Sửa phần cài đặt chung có thể sửa lỗi cho nhiều lớp. Thay đổi ở lớp cơ sở cũng có thể ảnh hưởng đến nhiều lớp dẫn xuất. | Thay đổi có thể giới hạn trong thành phần nếu giao diện và hành vi cam kết được giữ nguyên. Qua nhiều lớp ủy quyền, luồng xử lý khó theo dõi hơn. |
| Kiểm thử | Có thể áp dụng cùng bộ kiểm thử cam kết hành vi cho các lớp dẫn xuất. Khi chúng phụ thuộc vào phần cài đặt chung, cần kiểm thử cả tương tác với lớp cơ sở. | Có thể kiểm thử riêng thành phần và truyền thành phần giả nếu thiết kế cho phép. Kiểm thử tích hợp xác nhận các phần phối hợp đúng. |

Bảng tổng hợp các nhận xét về hệ phân cấp, khả năng thay thế kiểu, sự phụ thuộc vào lớp cơ sở và khả năng đổi thành phần. [1] [4] [5] [6]

### 4. Nguyên tắc ưu tiên composition hơn kế thừa

Nếu một lớp chỉ cần dùng chức năng của lớp khác, hãy ưu tiên dùng thành phần và ủy quyền. Cách này giảm phụ thuộc vào phần cài đặt của lớp cơ sở và tránh tạo lớp con cho mỗi tổ hợp hành vi. Trong ví dụ Strategy về ứng dụng chỉ đường, ứng dụng giao việc tìm đường cho thuật toán phù hợp và có thể đổi thuật toán theo lựa chọn của người dùng. [1, C.120] [4] [6]

Kế thừa công khai phù hợp khi các kiểu có quan hệ IS-A và mã gọi cần xử lý chúng qua giao diện chung. C++ Core Guidelines minh họa điều này bằng hệ phân cấp `PushButton` → `AbstractButton` → `DrawableUIElement`. Quyết định thiết kế phụ thuộc vào việc cần biểu diễn một **kiểu con** hay cần dùng một **thành phần**. [1, C.120 và C.129] [5]

## Tài liệu tham khảo

- **[1]** Bjarne Stroustrup và Herb Sutter (biên tập). *C++ Core Guidelines*. 2015–nay. [Standard C++ Foundation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c-hier-class-hierarchies-oop).
- **[2]** Các tác giả đóng góp cho cppreference.com. *Derived classes*. Không ghi năm. [Public inheritance](https://en.cppreference.com/cpp/language/derived_class#Public_inheritance).
- **[3]** Martin Fowler. *Replace Superclass with Delegate*. Danh mục trực tuyến của *Refactoring*, ấn bản 2, 2018. [Refactoring catalog](https://refactoring.com/catalog/replaceSuperclassWithDelegate.html).
- **[4]** Leonid Mikhajlov và Emil Sekerinski. *A Study of the Fragile Base Class Problem*. ECOOP, 1998. [McMaster University](https://experts.mcmaster.ca/scholarly-works/1406792).
- **[5]** Barbara H. Liskov và Jeannette M. Wing. *A Behavioral Notion of Subtyping*. ACM TOPLAS, 16(6), 1994, tr. 1811–1841. [PDF](https://www.cs.cmu.edu/~wing/publications/LiskovWing94.pdf).
- **[6]** Refactoring.Guru. *Strategy*. Không ghi năm. [Ví dụ ứng dụng chỉ đường](https://refactoring.guru/design-patterns/strategy).
