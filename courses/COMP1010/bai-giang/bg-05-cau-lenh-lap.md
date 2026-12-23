# Chương 5: Câu lệnh lặp

## Vòng lặp `while`

```cpp
while (<điều kiện>) {
    // Khối lệnh lặp
}
```

- **Điều kiện:** Kiểm tra mỗi lần lặp, nếu đúng thì chạy khối lệnh lặp, nếu sai thì thoát khỏi vòng lặp.
- Cần khởi tạo biến điều khiển ngoài vòng lặp; trong khối lệnh lặp cần cập nhật biến điều khiển, tránh lỗi lặp vô tận.

**Ví dụ 1 (lỗi lặp vô tận do thiếu bước cập nhật biến `i`):**

```cpp
int i = 1;
while (i <= 10) {
    cout << i << ' ';
}
```

Output:
```text
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1
...
```

**Ví dụ 2 (có cập nhật `i++`):**

```cpp
int i = 1;
while (i <= 10) {
    cout << i << ' ';
    i++;
}
```

Output:
```text
1 2 3 4 5 6 7 8 9 10
```

## Vòng lặp `do-while`

```cpp
do {
    // Khối lệnh lặp
} while (<điều kiện>);
```

Tương tự như vòng lặp `while`. Tuy nhiên, khối lệnh lặp sẽ được thực hiện **ít nhất 1 lần**.

**Ví dụ:**

```cpp
int i = 1;
do {
    cout << i << ' ';
    i++;
} while (i <= 10);
```

Output:
```text
1 2 3 4 5 6 7 8 9 10
```

## Vòng lặp `for`

```cpp
for (<khởi tạo>; <điều kiện>; <cập nhật>) {
    // Khối lệnh lặp
}
```

- **Khởi tạo:** Gán giá trị ban đầu cho biến lặp.
- **Điều kiện:** Kiểm tra mỗi lần lặp, nếu đúng thì chạy khối lệnh lặp, nếu sai thì thoát khỏi vòng lặp.
- **Cập nhật:** Thay đổi biến lặp sau mỗi vòng lặp.
- Nếu gặp lệnh `break` trong khối lệnh lặp, vòng lặp sẽ dừng ngay.

**Ví dụ 1:**

```cpp
for (int i = 1; i <= 10; i++) {
    cout << i << ' ';
}
```

Output:
```text
1 2 3 4 5 6 7 8 9 10
```

**Ví dụ 2:**

```cpp
for (int i = 10; i > 0; i -= 2) {
    cout << i << ' ';
}
```

Output:
```text
10 8 6 4 2
```

**Ví dụ 3 (dùng `break` trong vòng lặp):**

Nếu gặp lệnh `break` trong khối lệnh lặp, vòng lặp sẽ dừng ngay.

```cpp
for (int i = 1; i <= 10; i++) {
    if (i % 7 == 0) {
        break;
    }
    cout << i << ' ';
}
```

Output:
```text
1 2 3 4 5 6
```

**Ví dụ 4 (dùng `continue` trong vòng lặp):**

Nếu gặp lệnh `continue` trong khối lệnh lặp, vòng lặp sẽ bỏ qua phần còn lại trong khối lệnh lặp và chuyển sang lần lặp tiếp theo.

```cpp
for (int i = 1; i <= 10; i++) {
    if (i % 3 == 0) {
        continue;
    }
    cout << i << ' ';
}
```

Output:
```text
1 2 4 5 7 8 10
```

## Lệnh `continue` và so sánh với `break`

### Lệnh `continue`

Lệnh `continue` trong các vòng lặp như `for`, `while`, `do-while`,... được dùng để bỏ qua phần còn lại của vòng lặp hiện tại và chuyển sang lần lặp tiếp theo. Dùng để bỏ qua những trường hợp không cần xử lý, giúp code gọn hơn.

```cpp
for (int i = 1; i <= 10; i++) {
    if (i % 3 == 0) {
        continue;
    }
    cout << i << ' ';
}
```

Output:
```text
1 2 4 5 7 8 10
```

### So sánh lệnh `break` và lệnh `continue`

| Tiêu chí | Lệnh `break` | Lệnh `continue` |
| :--- | :--- | :--- |
| Chức năng | Thoát khỏi vòng lặp | Bỏ qua lần lặp hiện tại, lặp tiếp |
| Ảnh hưởng | Dừng vòng lặp | Không dừng, chỉ bỏ qua lần lặp hiện tại |
| Dùng khi | Cần kết thúc vòng lặp | Cần bỏ qua một số trường hợp lặp |
| Dùng trong lệnh | `switch-case`, `while`, `do-while`, `for`,... | `while`, `do-while`, `for`,... |
| Trong `switch-case` | Có dùng được | Không dùng được |

## Vòng lặp lồng nhau

### Ví dụ 1: In bảng nhân

```cpp
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 4; j++)
        cout << i * j << ' ';
    cout << endl;
}
```

- **Vòng lặp ngoài:** `i` lần lượt là `1, 2, 3`.
- **Vòng lặp trong:** với mỗi giá trị của `i`, `j` chạy lại từ `1` đến `4`.
- Hết vòng lặp trong thì xuống dòng.
- Mỗi lần lặp của vòng lặp ngoài, vòng lặp trong chạy trọn vẹn từ đầu đến cuối.

Output:
```text
1 2 3 4
2 4 6 8
3 6 9 12
```

| `i` | Vòng lặp trong | In ra |
| :--- | :--- | :--- |
| `1` | `j` lần lượt là `1, 2, 3, 4` | `1 2 3 4` |
| `2` | `j` lần lượt là `1, 2, 3, 4` | `2 4 6 8` |
| `3` | `j` lần lượt là `1, 2, 3, 4` | `3 6 9 12` |

Biến `i` đứng yên trong lúc `j` chạy hết 4 giá trị, nên lệnh in `i * j` chạy $3 \times 4 = 12$ lần.

### Ví dụ 2: Duyệt các cặp chỉ số (`i < j`)

```cpp
for (int i = 1; i <= 4; i++) {
    for (int j = i + 1; j <= 4; j++)
        cout << i << '-' << j << ' ';
    cout << endl;
}
```

Output:
```text
1-2 1-3 1-4
2-3 2-4
3-4
```

| `i \ j` | `1` | `2` | `3` | `4` |
| :--- | :--- | :--- | :--- | :--- |
| `1` | | `1-2` | `1-3` | `1-4` |
| `2` | | | `2-3` | `2-4` |
| `3` | | | | `3-4` |
| `4` | | | | |

`j` bắt đầu từ `i + 1` nên chỉ xét các cặp có `i < j`, mỗi cặp một lần, không có cặp `(i, i)`. Mẫu này dùng cho các bài đếm cặp, ví dụ đếm cặp phần tử có tổng bằng `x`.

## Biểu thức nhập dữ liệu (`while (cin >> x)`)

`cin` là đối tượng của `std::istream`, dùng để nhập dữ liệu từ bàn phím (`stdin`).

`cin >> x` nghĩa là đọc một giá trị từ bàn phím, gán vào biến `x`. Hoạt động như sau:
- Bỏ qua khoảng trắng đầu (space, tab, xuống dòng).
- Đọc đến khi gặp khoảng trắng tiếp theo (hoặc hết dữ liệu, hoặc sai kiểu dữ liệu).
- Chuyển thành kiểu của `x` (`int`, `float`, v.v.).

`cin >> x` vừa đọc giá trị, vừa kiểm tra xem việc đọc có thành công không:
- Nếu nhập thành công $\rightarrow$ biểu thức trả về tương ứng giá trị `true`.
- Nếu nhập không thành công $\rightarrow$ biểu thức trả về tương ứng giá trị `false`.

```cpp
#include <iostream>
using namespace std;

int main() {
    int x;

    while (cin >> x) {
        cout << x << ' ';
    }
    return 0;
}
```

Input:
```text
1 2 3 4 5
```

Output:
```text
1 2 3 4 5
```

## Các bài toán cơ bản với vòng lặp

### Tổng chữ số của một số

Ví dụ: Với `n = 642`, tổng các chữ số là $6 + 4 + 2 = 12$ (lần lượt tách chữ số cuối bằng `n % 10`, rồi bỏ chữ số cuối bằng `n /= 10`: `2` $\rightarrow$ `4` $\rightarrow$ `6` đến khi `n == 0`).

```cpp
int sum = 0;
while (n != 0) {
    sum += n % 10;
    n /= 10;
}
```

### Đảo ngược số

Ví dụ: `642` $\rightarrow$ `246`.

| Lần lặp | `n` | `n % 10` | `soDao = soDao * 10 + n % 10` | `n /= 10` |
| :--- | :--- | :--- | :--- | :--- |
| Ban đầu | `642` | | `0` | |
| 1 | `642` | `2` | `0 * 10 + 2 = 2` | `64` |
| 2 | `64` | `4` | `2 * 10 + 4 = 24` | `6` |
| 3 | `6` | `6` | `24 * 10 + 6 = 246` | `0` |

`n` bằng `0` thì dừng vòng lặp. `soDao` là `246`, chính là `642` viết theo thứ tự ngược lại.

```cpp
int n = 642, soDao = 0;
while (n != 0) {
    soDao = soDao * 10 + n % 10; // Nhân soDao với 10 rồi cộng thêm chữ số cuối của n
    n /= 10;                     // Bỏ chữ số cuối của n
}
cout << soDao;
```

Output:
```text
246
```

> **Lưu ý:** Vòng lặp làm `n` giảm dần về `0`. Bài kiểm tra số đối xứng cần lưu `n` vào một biến khác trước khi lặp để so sánh với `soDao`.

### Chuyển số sang hệ nhị phân

Chia `n` cho `2` liên tiếp đến khi `n` bằng `0`. Các số dư đọc từ dưới lên là số nhị phân của `n`.

Ví dụ: `13` $\rightarrow$ `1101`

| Lần chia | `n` | `n / 2` | `n % 2` |
| :--- | :--- | :--- | :--- |
| 1 | `13` | `6` | `1` |
| 2 | `6` | `3` | `0` |
| 3 | `3` | `1` | `1` |
| 4 | `1` | `0` | `1` |

Đọc số dư từ dưới lên: `1101`.

```cpp
int n = 13, nhiPhan = 0, heSo = 1;
while (n != 0) {
    nhiPhan += n % 2 * heSo; // Đặt số dư vào đúng hàng: hàng đơn vị, hàng chục, hàng trăm...
    heSo *= 10;              // Chuyển sang hàng kế tiếp bên trái
    n /= 2;                  // Chia n cho 2 để lấy số dư tiếp theo
}
cout << nhiPhan;
```

Output:
```text
1101
```

> **Lưu ý:** `nhiPhan` và `heSo` tăng rất nhanh (`13` thành `1101`); khi `n` lớn thì khai báo hai biến này kiểu `long long`.

### Đếm ước số

**Ước số** của số nguyên $n$ là số nguyên $i \neq 0$ sao cho tồn tại số nguyên $k$ thỏa mãn $n = i \times k$. Tương đương, $n$ chia hết cho $i$, hay `n % i == 0`.

**Cách đếm ước số của một số nguyên `n`:**
- Duyệt các số nguyên từ `1` đến `n`.
- Kiểm tra từng số `i` có thỏa mãn `n % i == 0` hay không.
- Đếm số `i` thỏa mãn điều kiện trên.
- Kết thúc quá trình duyệt, tổng số giá trị được đếm chính là số lượng ước dương của `n`.

**Ví dụ:** Số ước số của `n = 20`? Trong đoạn $[1, 20]$, số `20` chia hết cho 6 số là `1, 2, 4, 5, 10, 20`, vậy `20` có 6 ước số.

```cpp
int cnt = 0;
for (int i = 1; i <= n; i++) {
    if (n % i == 0) {
        cnt++;
    }
}
cout << "so uoc so cua n la " << cnt;
```

### Số nguyên tố

**Số nguyên tố** là số tự nhiên lớn hơn `1`, có đúng hai ước số dương phân biệt là `1` và chính nó.

**Kiểm tra số nguyên tố:** Với `n > 1`, kiểm tra xem `n` có ước số nào trong đoạn $[2, n - 1]$ hay không; nếu không thì `n` là số nguyên tố.

- Kiểm tra `n = 13`: Trong đoạn $[2, 12]$, số `13` không có ước số nào, vậy `13` là số nguyên tố.
- Kiểm tra `n = 15`: Trong đoạn $[2, 14]$, số `15` có 2 ước là `3` và `5`, vậy `15` không phải số nguyên tố.

```cpp
bool snt = n > 1;
for (int i = 2; i < n; i++) {
    if (n % i == 0) {
        snt = false;
    }
}
if (snt) {
    cout << "n la so nguyen to";
} else {
    cout << "n không phai la so nguyen to";
}
```

### Số hoàn hảo

**Số hoàn hảo** là số nguyên dương bằng tổng các ước số nguyên dương thực sự của nó (các ước số dương nhỏ hơn chính nó).

**Kiểm tra số hoàn hảo:** So sánh `n` với tổng các ước của `n` trong đoạn $[1, n - 1]$; nếu tổng bằng với `n` thì `n` là số hoàn hảo.

- Kiểm tra `n = 6`: Trong đoạn $[1, 5]$, tổng ước số của `6` là $1 + 2 + 3 = 6$, bằng đúng với `6`, vậy `6` là số hoàn hảo.

```cpp
int sum = 0;
for (int i = 1; i < n; i++) {
    if (n % i == 0) {
        sum += i;
    }
}
if (n > 0 && sum == n) {
    cout << "n la so hoan hao";
} else {
    cout << "n không phai so hoan hao";
}
```

### Ước chung lớn nhất (GCD) và Bội chung nhỏ nhất (LCM)

**Ước chung lớn nhất** của hai hay nhiều số nguyên là số nguyên dương lớn nhất chia hết tất cả các số đó. Gọi $\gcd(a, b)$ là ước chung lớn nhất của hai số nguyên không âm $a$ và $b$, ta có:

$$\gcd(a, b) = \begin{cases} a & \text{nếu } a = b \\ \gcd(a - b, b) & \text{nếu } a > b \\ \gcd(a, b - a) & \text{nếu } b > a \end{cases}$$

hay (thuật toán Euclid):

$$\gcd(a, b) = \begin{cases} a & \text{nếu } b = 0 \\ \gcd(b, a \bmod b) & \text{nếu } b \neq 0 \end{cases}$$

Quy ước: $\gcd(a, 0) = a$, $\gcd(0, b) = b$.

**Bội chung nhỏ nhất** của hai hay nhiều số nguyên dương là số nguyên dương nhỏ nhất chia hết cho tất cả các số đó. Gọi $\operatorname{lcm}(a, b)$ là bội chung nhỏ nhất của hai số nguyên không âm $a$ và $b$, ta có:

$$\operatorname{lcm}(a, b) = \frac{a \times b}{\gcd(a, b)}$$

**Cài đặt tìm ước chung lớn nhất:**

*Cách 1 (trừ liên tiếp):*

```cpp
while (a != b) {
    if (a > b) a -= b;
    else b -= a;
}
gcd = a;
```

*Cách 2 (chia lấy dư — thuật toán Euclid):*

```cpp
while (b != 0) {
    r = a % b;
    a = b;
    b = r;
}
gcd = a;
```

> **Lưu ý:** Cần chú ý trường hợp `a` hoặc `b` là số `0` (cách 1 sẽ lặp vô tận nếu một trong hai số bằng `0`).

### Hai số nguyên tố cùng nhau

**Hai số nguyên tố cùng nhau** là hai số có ước chung lớn nhất bằng `1`.

**Kiểm tra hai số nguyên tố cùng nhau:** Tính ước chung lớn nhất của hai số; nếu bằng `1` thì hai số là nguyên tố cùng nhau.

```cpp
while (b != 0) {
    r = a % b;
    a = b;
    b = r;
}
gcd = a;
if (gcd == 1)
    cout << "a va b la hai so nguyen to cung nhau";
else
    cout << "a va b không phai la hai so nguyen to cung nhau";
```

## Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :--- | :--- | :--- |
| 1 | `[UEC_041](https://test.upcoder.xyz/index.php/problems/submit/4466/4096e63f146955bf7fd349f51b67568c/T%E1%BB%95ng_ch%E1%BA%B5n_l%E1%BA%BB)` | Tổng chẵn lẻ |
| 2 | `[UEC_042](https://test.upcoder.xyz/index.php/problems/submit/4467/d3a1465f7df11ca760f631ac4e417f55/T%C3%ADnh_l%C5%A9y_th%E1%BB%ABa)` | Tính lũy thừa |
| 3 | `[UEC_043](https://test.upcoder.xyz/index.php/problems/submit/4468/0293eb16431e99ab07ff36ea247a9c38/B%E1%BA%A3ng_c%E1%BB%ADu_ch%C6%B0%C6%A1ng)` | Bảng cửu chương |
| 4 | `[UEC_044](https://test.upcoder.xyz/index.php/problems/submit/4469/1675e5b024cc8e3797ad1123d7b2df7d/%C4%90%E1%BA%BFm_s%E1%BB%91_v%C3%A0_t%E1%BB%95ng_s%E1%BB%91)` | Đếm số và tổng số |
| 5 | `[UEC_045](https://test.upcoder.xyz/index.php/problems/submit/4470/cca1bc126b1c61b03f0613ce64cf2efd/%C4%90%E1%BB%95i_c%C6%A1_s%E1%BB%91_10_sang_2)` | Đổi cơ số 10 sang 2 |
| 6 | `[UEC_046](https://test.upcoder.xyz/index.php/problems/submit/4471/f91e79c6108a99e52ae9de6b56080736/T%C3%ACm_s%E1%BB%91_%C4%91%E1%BA%A3o_ng%C6%B0%E1%BB%A3c)` | Tìm số đảo ngược |
| 7 | `[UEC_047](https://test.upcoder.xyz/index.php/problems/submit/4473/c57ce685211a5acd8a0e5f4ba999a41f/Ki%E1%BB%83m_tra_s%E1%BB%91_%C4%91%E1%BB%91i_x%E1%BB%A9ng)` | Kiểm tra số đối xứng |
| 8 | `[UEC_048](https://test.upcoder.xyz/index.php/problems/submit/4474/1c6d0ddb4fc47e0cbc338eaa687390f2/X%C3%A2y_d%E1%BB%B1ng_s%E1%BB%91)` | Xây dựng số |
| 9 | `[UEC_049](https://test.upcoder.xyz/index.php/problems/submit/4475/f0d7c3a00fc64869e5c92bb0bae9b9a7/T%C3%ACm_ch%E1%BB%AF_s%E1%BB%91)` | Tìm chữ số |
| 10 | `[UEC_050](https://test.upcoder.xyz/index.php/problems/submit/4477/09df9eed1e37095e0ceb523f1b5117f1/T%C3%ADnh_d%C3%A2n_s%E1%BB%91)` | Tính dân số |
| 11 | `[UEC_051](https://test.upcoder.xyz/index.php/problems/submit/4478/a8aeca3b44df8226c1a02f8d82c9f3b1/%C6%AF%E1%BB%9Bc_chung_l%E1%BB%9Bn_nh%E1%BA%A5t)` | Ước chung lớn nhất |
| 12 | `[UEC_052](https://test.upcoder.xyz/index.php/problems/submit/4479/c895d688e7afa52302cb1a4005ea0f24/B%E1%BB%99i_chung_nh%E1%BB%8F_nh%E1%BA%A5t)` | Bội chung nhỏ nhất |
| 13 | `[UEC_053](https://test.upcoder.xyz/index.php/problems/submit/4480/7f3c658d32cebb5eb721a1b492692d18/%C6%AF%E1%BB%9Bc_s%E1%BB%91_nguy%C3%AAn)` | Ước số nguyên |
| 14 | `[UEC_054](https://test.upcoder.xyz/index.php/problems/submit/4482/f3f24c92c4b46b94470767f3b812ba64/D%C3%A3y_s%E1%BB%91_Fibonacci)` | Dãy số Fibonacci |
| 15 | `[UEC_055](https://test.upcoder.xyz/index.php/problems/submit/4483/e105a47489aac4761314e31ca6009824/Ki%E1%BB%83m_tra_s%E1%BB%91_ho%C3%A0n_h%E1%BA%A3o)` | Kiểm tra số hoàn hảo |
| 16 | `[UEC_056](https://test.upcoder.xyz/index.php/problems/submit/4484/4c5bcdeb868c188e3f0fafaf5ac3ca53/Ki%E1%BB%83m_tra_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91)` | Kiểm tra số nguyên tố |
| 17 | `[UEC_057](https://test.upcoder.xyz/index.php/problems/submit/4485/56dc7d8975a079b6894bb3d0412a2084/Ki%E1%BB%83m_tra_c%E1%BA%B7p_s%E1%BB%91_b%E1%BA%A1n_b%C3%A8)` | Kiểm tra cặp số bạn bè |
| 18 | `[UEC_058](https://test.upcoder.xyz/index.php/problems/submit/4486/a45115a45c250dc04c3cf681e069d1da/Ki%E1%BB%83m_tra_c%E1%BA%B7p_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91_c%C3%B9ng_nhau)` | Kiểm tra cặp số nguyên tố cùng nhau |
| 19 | `[UEC_059](https://test.upcoder.xyz/index.php/problems/submit/4487/aa8fbf3abf97efe0025503aee29e1569/Ki%E1%BB%83m_tra_s%E1%BB%91_Armstrong)` | Kiểm tra số Armstrong |
| 20 | `[UEC_060](https://test.upcoder.xyz/index.php/problems/submit/4488/4f108dc87797e9a99ac06531912362b6/Ph%C3%A2n_t%C3%ADch_th%E1%BB%ABa_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91)` | Phân tích thừa số nguyên tố |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Câu lệnh lặp**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#câu-lệnh-lặp)
