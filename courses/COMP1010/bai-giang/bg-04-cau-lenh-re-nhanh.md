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
| 1 | `[UEC_021](https://test.upcoder.xyz/index.php/problems/submit/4443/0a5297aabd6534ce9ff3993b91e1cf5f/Ki%E1%BB%83m_tra_s%E1%BB%91_ch%E1%BA%B5n_hay_l%E1%BA%BB)` | Kiểm tra số chẵn hay lẻ |
| 2 | `[UEC_022](https://test.upcoder.xyz/index.php/problems/submit/4444/eb660b5b571c2ae54ebba5ffea95d55f/Ki%E1%BB%83m_tra_k%C3%BD_t%E1%BB%B1_ch%E1%BB%AF_c%C3%A1i)` | Kiểm tra ký tự chữ cái |
| 3 | `[UEC_023](https://test.upcoder.xyz/index.php/problems/submit/4445/1a8a36ec8ee0cb98ef6ac2c68b3bb134/Ki%E1%BB%83m_tra_s%E1%BB%91_ch%C3%ADnh_ph%C6%B0%C6%A1ng)` | Kiểm tra số chính phương |
| 4 | `[UEC_024](https://test.upcoder.xyz/index.php/problems/submit/4446/92822357d42e5a4c9c393eaaee0b99dd/Tr%C3%B2_ch%C6%A1i_k%C3%A9o_b%C3%BAa_bao)` | Trò chơi kéo búa bao |
| 5 | `[UEC_025](https://test.upcoder.xyz/index.php/problems/submit/4447/1e13cdc65759d0033174a52538ee8c24/T%C3%ACm_th%E1%BB%A9_trong_tu%E1%BA%A7n)` | Tìm thứ trong tuần |
| 6 | `[UEC_026](https://test.upcoder.xyz/index.php/problems/submit/4448/e6af61bc084f9ee3aca77b3b1008c25c/M%C3%A1y_t%C3%ADnh_c%C6%A1_b%E1%BA%A3n)` | Máy tính cơ bản |
| 7 | `[UEC_027](https://test.upcoder.xyz/index.php/problems/submit/4449/3605f0c4a829f776568e1de7cac328fb/Ch%E1%BB%AF_s%E1%BB%91_h%C3%A0ng_tr%C4%83m)` | Chữ số hàng trăm |
| 8 | `[UEC_028](https://test.upcoder.xyz/index.php/problems/submit/4450/a7b78e9eb280f862c4816098cb421225/T%C3%ACm_s%E1%BB%91_l%E1%BB%9Bn_v%C3%A0_nh%E1%BB%8F_nh%E1%BA%A5t)` | Tìm số lớn và nhỏ nhất |
| 9 | `[UEC_029](https://test.upcoder.xyz/index.php/problems/submit/4451/7a5ec30b24f9b778b5be3e218204a931/Ki%E1%BB%83m_tra_n%C4%83m_nhu%E1%BA%ADn)` | Kiểm tra năm nhuận |
| 10 | `[UEC_030](https://test.upcoder.xyz/index.php/problems/submit/4452/f29f30c4b1e373699f4790b4350ab3ce/Gi%C3%A1_v%C3%A9_xem_phim)` | Giá vé xem phim |
| 11 | `[UEC_031](https://test.upcoder.xyz/index.php/problems/submit/4453/01bcd04091cdaca9d941fff886402acc/C%E1%BB%99ng_th%C3%AAm_th%E1%BB%9Di_gian)` | Cộng thêm thời gian |
| 12 | `[UEC_032](https://test.upcoder.xyz/index.php/problems/submit/4456/558eba5b614b65a801cb98f8e7aee89f/Ki%E1%BB%83m_tra_tam_gi%C3%A1c)` | Kiểm tra tam giác |
| 13 | `[UEC_033](https://test.upcoder.xyz/index.php/problems/submit/4457/8b5fcb4d128a6854ec908398b0a8c85b/Ng%C3%A0y_c%E1%BB%A7a_th%C3%A1ng)` | Ngày của tháng |
| 14 | `[UEC_034](https://test.upcoder.xyz/index.php/problems/submit/4458/67374696b8282a4726234197822751c1/Ki%E1%BB%83m_tra_ng%C3%A0y_h%E1%BB%A3p_l%E1%BB%87)` | Kiểm tra ngày hợp lệ |
| 15 | `[UEC_035](https://test.upcoder.xyz/index.php/problems/submit/4460/2c9b13c063b40a89cea3908d14c50631/X%E1%BA%BFp_lo%E1%BA%A1i_m%C3%B4n_h%E1%BB%8Dc)` | Xếp loại môn học |
| 16 | `[UEC_036](https://test.upcoder.xyz/index.php/problems/submit/4461/14964d39301a601e135670ef33ee6751/T%C3%ADnh_ti%E1%BB%81n_karaoke)` | Tính tiền karaoke |
| 17 | `[UEC_037](https://test.upcoder.xyz/index.php/problems/submit/4462/0adacdd7ab69b59a7fe526cd5996862d/T%C3%ADnh_ti%E1%BB%81n_%C4%91i%E1%BB%87n)` | Tính tiền điện |
| 18 | `[UEC_038](https://test.upcoder.xyz/index.php/problems/submit/4463/6376a4f36adbf7c622024c92b2d0da05/Th%E1%BA%ADp_Can_Th%E1%BA%ADp_Nh%E1%BB%8B_Chi_)` | Thập Can Thập Nhị Chi |
| 19 | `[UEC_039](https://test.upcoder.xyz/index.php/problems/submit/4464/38bce6683068d3629936369227bd18d6/In_t%C3%A0i_li%E1%BB%87u)` | In tài liệu |
| 20 | `[UEC_040](https://test.upcoder.xyz/index.php/problems/submit/4465/48b340bbeb848672e9731fba57cb2e90/Gi%E1%BA%A3i_ph%C6%B0%C6%A1ng_tr%C3%ACnh_b%E1%BA%ADc_nh%E1%BA%A5t)` | Giải phương trình bậc nhất |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Câu lệnh rẽ nhánh**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#câu-lệnh-rẽ-nhánh)
