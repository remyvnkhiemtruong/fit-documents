# Các kết quả chấm bài thường gặp

*Môn học: Lập trình cơ bản (2026 - 2027) — Giảng viên: Nguyễn Ngọc Phú Tỷ*

## 1. Tổng hợp các trạng thái chấm bài

| Viết tắt | Ý nghĩa | Giải thích |
| :---: | :--- | :--- |
| **AC** | Accepted | Kết quả đúng hoàn toàn |
| **WA** | Wrong Answer | Sai kết quả |
| **CE** | Compiler Error | Lỗi biên dịch |
| **RE** | Runtime Error | Lỗi chạy chương trình |
| **TLE** | Time Limit Exceeded | Quá giới hạn thời gian |
| **MLE** | Memory Limit Exceeded | Quá giới hạn bộ nhớ |

## 2. Chi tiết từng lỗi thường gặp

### WA (Wrong Answer) – Sai kết quả

- Chương trình đã biên dịch thành công và chạy xong, nhưng kết quả output không đúng.
- Sai định dạng output (thiếu khoảng trắng, xuống dòng không đúng, viết sai chữ hoa/thường,...).
- Logic tính toán chưa đúng, hoặc xử lý sai các trường hợp biên.

### CE (Compiler Error) – Lỗi biên dịch

- Trình biên dịch không thể biên dịch mã nguồn thành chương trình thực thi được do có lỗi cú pháp hoặc lỗi ngôn ngữ.
- Một số trường hợp thường gặp:
  - Sử dụng cú pháp chỉ có ở C++11 trở lên, nhưng chấm bằng chuẩn C++ cũ hơn.
  - Thiếu dấu chấm phẩy `;`.
  - Thiếu `#include` (ví dụ: dùng các hàm của thư viện toán học hoặc định dạng số chữ số chính xác mà không `#include`).
  - Dùng sai tên hàm, thiếu hàm `main`.
  - Khai báo sai kiểu dữ liệu, trường hợp không ép kiểu được, ví dụ:
    ```cpp
    int x = "5";
    ```
  - Truy cập biến chưa được khai báo, ví dụ `int a[n];` nhưng chưa khai báo `n`.
  - Gọi hàm sai tham số, ví dụ `pow(5)` trong khi hàm `pow` cần 2 tham số.

### RE (Runtime Error) – Lỗi chạy chương trình

- Chương trình đã biên dịch thành công, bắt đầu chạy, nhưng gặp lỗi trong quá trình thực thi nên bị dừng đột ngột.
- Một số trường hợp thường gặp:
  - Chia cho `0`.
  - Truy cập mảng ngoài phạm vi.
  - Tràn bộ nhớ (heap/stack), khai báo mảng quá lớn.
  - Con trỏ null, ví dụ:
    ```cpp
    int *p = nullptr;
    *p = 5;
    ```

### TLE (Time Limit Exceeded) – Quá giới hạn thời gian

- Chương trình chạy quá lâu, vượt quá thời gian tối đa cho phép trên một test case.
- Một số trường hợp thường gặp:
  - Vòng lặp vô hạn.
  - Đệ quy không có điều kiện dừng.
  - Không dùng cấu trúc dữ liệu hiệu quả.

### MLE (Memory Limit Exceeded) – Quá giới hạn bộ nhớ

- Chương trình sử dụng vượt quá lượng bộ nhớ RAM được cho phép trong quá trình chạy.
- Một số trường hợp thường gặp:
  - Khai báo mảng quá lớn.
  - Dùng cấu trúc dữ liệu không cần thiết.
  - Lưu toàn bộ input/output vào bộ nhớ.
  - Tạo mảng trong đệ quy.
