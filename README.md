# Composition over Inheritance

**Ưu tiên kết hợp đối tượng hơn kế thừa**

Bài nghiên cứu về nguyên tắc thiết kế trong lập trình hướng đối tượng (OOP), sử dụng C++17 để minh họa sự khác biệt giữa kế thừa và composition, những vấn đề phát sinh khi lạm dụng kế thừa và các trường hợp phù hợp với mỗi kỹ thuật.

## Nội dung nghiên cứu

| Phần | Nội dung | Tiến độ |
|---|---|---|
| 1 | Khái niệm kế thừa, composition và so sánh hai kỹ thuật | Đã có nội dung |
| 2 | Ví dụ thực tế: thanh toán, tìm đường và xử lý tệp trong LAN Chat | Đã có nội dung |
| 3 | Fragile Base Class, Subclass Explosion, vi phạm LSP và refactor LAN Chat | Đã có nội dung |
| 4 | Phân tích đánh đổi, Strategy, Decorator, OCP và DIP | Chưa hoàn thiện |
| 5 | Kết luận cá nhân | Chưa hoàn thiện |

## Báo cáo

- [Bản xem trước (Markdown)](report.md): đọc trực tiếp trên GitHub.
- [Báo cáo chính thức (LaTeX)](latex/report.tex): mã nguồn dùng để xuất PDF.
- [Tài liệu tham khảo](references.md): danh sách nguồn và hướng dẫn đọc.
- [Danh mục BibLaTeX](latex/references.bib): dữ liệu trích dẫn của báo cáo.

Hai bản Markdown và LaTeX được duy trì đồng bộ về nội dung, đề mục, bảng biểu, mã nguồn và trích dẫn.

## Cấu trúc repository

```text
.
├── README.md
├── report.md
├── references.md
├── latex/
│   ├── report.tex
│   ├── references.bib
│   ├── Makefile
│   └── BUILD.txt
├── src/
│   ├── examples/
│   │   └── payment_demo.cpp
│   └── refactoring/
│       ├── file_sender_before.cpp
│       └── file_sender_after.cpp
├── scripts/
│   └── build-all.sh
└── .github/
    └── workflows/
```

## Biên dịch và chạy ví dụ C++

Yêu cầu: Bash và trình biên dịch hỗ trợ C++17 (mặc định là GCC).

Từ thư mục gốc của repository:

```bash
bash scripts/build-all.sh --run
```

Chỉ biên dịch, không chạy:

```bash
bash scripts/build-all.sh
```

Chạy riêng [ví dụ thanh toán](src/examples/payment_demo.cpp):

```bash
./build/examples/payment_demo
```

Ví dụ so sánh thiết kế kế thừa và composition với ba phương thức thanh toán: thẻ, tiền mặt và mã QR. Chương trình chỉ mô phỏng hành vi bằng console, không thực hiện giao dịch thật.

## Xuất báo cáo PDF

Yêu cầu: GNU Make, XeLaTeX, BibLaTeX, Biber và bộ phông DejaVu (Serif, Sans, Sans Mono).

```bash
cd latex
make
```

PDF được tạo tại `latex/report.pdf`. Lệnh `make clean` xóa các tệp sinh ra khi biên dịch. Xem thêm [hướng dẫn biên dịch](latex/BUILD.txt).

Có thể lấy PDF từ mục Artifacts của một lượt chạy thành công trong [GitHub Actions – Build LaTeX report](https://github.com/KangNguyenn/composition-over-inheritance/actions/workflows/latex.yml).

## Phạm vi

Các ví dụ tập trung vào cấu trúc lớp, quan hệ IS-A và HAS-A, tái sử dụng mã, mức độ phụ thuộc và khả năng thay đổi hành vi. Mã nguồn ưu tiên các kỹ thuật OOP cơ bản, dễ đọc và dễ giải thích, thay vì xây dựng ứng dụng hoàn chỉnh.
