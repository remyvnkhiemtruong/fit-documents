# Chương 4: Câu lệnh rẽ nhánh

## Lệnh `if`

### Lệnh `if` dạng khuyết

```cpp
if (<Điều kiện>) {
    // Khối lệnh
}
```

- `Điều kiện` là một biểu thức có giá trị kiểu `bool` (`true`/`false`).
- Nếu điều kiện đúng (`true`), thì thực hiện `Khối lệnh` trong `if`.

**Ví dụ:**

```cpp
if (x < 0) {
    x = -x;
}
```

- Với `x = -5`: sau lệnh `if`, `x` có giá trị là `5`.
- Với `x = 6`: sau lệnh `if`, `x` có giá trị là `6`.

### Lệnh `if` dạng đủ

```cpp
if (<Điều kiện>) {
    // Khối lệnh 1
} else {
    // Khối lệnh 2
}
```

- `Điều kiện` là một biểu thức có giá trị kiểu `bool` (`true`/`false`).
- Nếu điều kiện đúng (`true`), thì thực hiện `Khối lệnh 1` trong `if`.
- Nếu sai (`false`), thì thực hiện `Khối lệnh 2` trong `else`.

**Ví dụ:**

```cpp
if (a > b) {
    max = a;
} else {
    max = b;
}
```

- Với `a = 6, b = 3`: sau lệnh `if`, `max` có giá trị là `6`.
- Với `a = 2, b = 7`: sau lệnh `if`, `max` có giá trị là `7`.

### Lệnh `if` dạng lồng nhau

```cpp
if (<Điều kiện 1>) {
    // Khối lệnh 1
} else if (<Điều kiện 2>) {
    // Khối lệnh 2
} else {
    // Khối lệnh 3
}
```

**Ví dụ:**

```cpp
if (a > b) {
    cout << "a lon hon b";
} else if (a < b) {
    cout << "a be hon b";
} else {
    cout << "a bang b";
}
```

## Lệnh `switch-case` và lệnh `break`

### Lệnh `switch-case`

Lệnh `switch-case` đánh giá giá trị của `<biểu thức>`, đối chiếu lần lượt với các nhánh `Case 1`, `Case 2`, ..., `Case n` để thực hiện khối lệnh tương ứng; nếu không khớp nhánh nào thì thực hiện khối lệnh trong `Default`. Mỗi nhánh thường kết thúc bằng lệnh `break` để thoát khỏi cấu trúc `switch`.

### Lệnh `break`

Lệnh `break` dùng để thoát khỏi một cấu trúc điều khiển như:
- Câu lệnh `switch-case`.
- Vòng lặp `for`, `while`, `do-while`,...

Khi gặp lệnh `break`, chương trình sẽ thoát khỏi lệnh `switch` hoặc vòng lặp gần nhất.

**Ví dụ 1 (không dùng `break` — các nhánh phía dưới tiếp tục chạy):**

```cpp
int level = 2;
switch (level) {
    case 3:
        cout << "Quyen xoa\n";
    case 2:
        cout << "Quyen sua\n";
    case 1:
        cout << "Quyen xem\n";
}
```

Output:
```text
Quyen sua
Quyen xem
```

**Ví dụ 2 (dùng `break` ở từng `case`):**

```cpp
int x = 2;
switch (x) {
    case 1:
        cout << "So mot\n";
        break;
    case 2:
        cout << "So hai\n";
        break;
    case 3:
        cout << "So ba\n";
        break;
    default:
        cout << "Khong biet\n";
}
```

Output:
```text
So hai
```

## Toán tử ba ngôi

```cpp
<điều kiện> ? <biểu thức 1> : <biểu thức 2>;
```

- Nếu điều kiện đúng thì kết quả là `<biểu thức 1>`.
- Nếu điều kiện sai thì kết quả là `<biểu thức 2>`.

**Ví dụ:**

```cpp
int max = a > b ? a : b;
```

- Với `a = 6, b = 3`, `max` có giá trị là `6`.

## Ví dụ: Kiểm tra số chính phương

**Số chính phương** là số tự nhiên có căn bậc hai là một số tự nhiên. Hay nói cách khác, số chính phương là số tự nhiên có thể biểu diễn dưới dạng bình phương của một số nguyên.

**Cách kiểm tra số chính phương:**
- Tính căn bậc hai `k = sqrt(n)`.
- Lấy phần nguyên của `k`.
- Kiểm tra lại nếu `k * k == n` thì `n` là số chính phương.

```cpp
int k = sqrt(n);
if (k * k == n) {
    cout << "n la so chinh phuong";
} else {
    cout << "n không phai so chinh phuong";
}
```

## Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :--- | :--- | :--- |
| 1 | `UEC_021` | Kiểm tra số chẵn hay lẻ |
| 2 | `UEC_022` | Kiểm tra ký tự chữ cái |
| 3 | `UEC_023` | Kiểm tra số chính phương |
| 4 | `UEC_024` | Trò chơi kéo búa bao |
| 5 | `UEC_025` | Tìm thứ trong tuần |
| 6 | `UEC_026` | Máy tính cơ bản |
| 7 | `UEC_027` | Chữ số hàng trăm |
| 8 | `UEC_028` | Tìm số lớn và nhỏ nhất |
| 9 | `UEC_029` | Kiểm tra năm nhuận |
| 10 | `UEC_030` | Giá vé xem phim |
| 11 | `UEC_031` | Cộng thêm thời gian |
| 12 | `UEC_032` | Kiểm tra tam giác |
| 13 | `UEC_033` | Ngày của tháng |
| 14 | `UEC_034` | Kiểm tra ngày hợp lệ |
| 15 | `UEC_035` | Xếp loại môn học |
| 16 | `UEC_036` | Tính tiền karaoke |
| 17 | `UEC_037` | Tính tiền điện |
| 18 | `UEC_038` | Thập Can Thập Nhị Chi |
| 19 | `UEC_039` | In tài liệu |
| 20 | `UEC_040` | Giải phương trình bậc nhất |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Câu lệnh rẽ nhánh**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#câu-lệnh-rẽ-nhánh)
