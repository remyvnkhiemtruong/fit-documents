# Đề thi Tham khảo — Các hệ Cơ sở dữ liệu

> Nguồn gốc: `DeThi_CHCSDL_KhongRoHK.jpg`
> - **Thời gian:** 90 phút (Dành cho lớp: SPTin và CNTT — Không được sử dụng tài liệu)

---

## Lược đồ CSDL

- `SVIEN` (**`MASV`**, `TENSV`, `NAM`, `MAKHOA`)
- `HPHAN` (**`MAHP`**, `MAMH`, `HOCKY`, `NAM`, `GV`)
- `KQUA` (**`MASV`**, **`MAHP`**, `DIEM`)

---

## Câu 1 (2 điểm)
Dùng thuật toán heuristic tối ưu hóa việc thực hiện câu truy vấn:
> *"Liệt kê Tên sinh viên, Mã môn học, và điểm số của sinh viên ở học kì 1, năm 2013."*

---

## Câu 2 (2 điểm)
Sử dụng phương pháp **Đồ thị chờ (wait-for graph)** để vẽ đồ thị cho các giao tác $T_1, T_2, T_3, T_4$:

| Bước | $T_1$ | $T_2$ | $T_3$ | $T_4$ |
|---:|---|---|---|---|
| 1 | `L(A); R(A)` | | | |
| 2 | | `L(C); R(C)` | | |
| 3 | | | `L(B); R(B)` | |
| 4 | | | | `L(D); R(D)` |
| 5 | | `L(A)` | | |
| 6 | | | `L(C)` | |
| 7 | | | | `L(A)` |
| 8 | `L(B)` | | | |

Quá trình thực hiện các giao tác trên có xảy ra tình trạng **Deadlock** hay không? Nếu có hãy đề xuất cách khắc phục cho trường hợp trên.

---

## Câu 3 (4 điểm)
a. Viết **Transaction** để thêm một Sinh viên mới vào bảng `SVIEN` và thêm 2 học phần (Giả sử: `COMP01` và `NNHP01`) với Mã sinh viên vừa thêm vào bảng `KQUA` với điểm số `= 0`.

b. Sử dụng **Cursor** trong **Stored Procedure** để thêm tất cả sinh viên năm 1 vào bảng `KQUA` với tham số Mã học phần do người dùng nhập vào (`diem = 0`). Viết lệnh gọi Store này với tham số Mã học phần = `TR_H01`.

---

## Câu 4 (2 điểm)
Cho quan hệ $R(a, b, c)$. Trong đó:
- Mỗi thuộc tính $a$ và $b$ kiểu integer chiếm 6 Bytes, $c$ kiểu string chiếm 100 Bytes.
- Header mỗi bộ chiếm 12 Bytes, 1 Block chiếm 1024 Bytes, Block Header chiếm 24 Bytes.

**Hỏi:** Số Block cần thiết để lưu trữ khoảng 10 000 mẫu tin?
