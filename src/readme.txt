HUONG DAN BIEN DICH VA CHAY

Yeu cau: Trinh bien dich g++ ho tro C++17.
Mo terminal tai thu muc src, sau do chay:

1. Vi du thanh toan (Phan 2)
   g++ -std=c++17 examples/payment_demo.cpp -o payment_demo
   ./payment_demo

2. Truoc khi refactor (Phan 3)
   g++ -std=c++17 refactoring/file_sender_before.cpp -o file_sender_before
   ./file_sender_before

3. Sau khi refactor (Phan 3)
   g++ -std=c++17 refactoring/file_sender_after.cpp -o file_sender_after
   ./file_sender_after

Tren Windows (MinGW), them .exe vao ten file dau ra va chay file .exe.
Moi file C++ la mot chuong trinh doc lap, khong can thu vien ben ngoai.
