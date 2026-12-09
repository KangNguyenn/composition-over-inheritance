# Composition over Inheritance — Báo cáo LaTeX

Nhánh `latex-report` chứa báo cáo tiếng Việt. Phần 1 đã có nội dung và trích dẫn. Các phần sau có đề mục theo đề bài.

- [Mã nguồn báo cáo](latex/report.tex)
- [Danh mục BibLaTeX](latex/references.bib)
- [Hướng dẫn biên dịch](latex/BUILD.txt)
- [Nguồn đọc](references.md)
- [Ví dụ C++17](src/)

## Tạo PDF

Cần GNU Make, XeLaTeX, BibLaTeX, Biber và bộ phông DejaVu.

```bash
cd latex
make
```

Kết quả là `latex/report.pdf`. [GitHub Actions](https://github.com/KangNguyenn/composition-over-inheritance/actions/workflows/latex.yml) cũng tạo PDF và đính kèm vào lượt chạy. Theo dõi bản Markdown trên nhánh [main](https://github.com/KangNguyenn/composition-over-inheritance/blob/main/report.md).

Hướng dẫn biên dịch mã C++17 có trong [README của nhánh main](https://github.com/KangNguyenn/composition-over-inheritance/blob/main/README.md).
