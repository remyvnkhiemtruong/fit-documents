# Chương 6: Hàm

*Môn học: Lập trình cơ bản (2026 - 2027) — Giảng viên: Nguyễn Ngọc Phú Tỷ*

## 1. Ý nghĩa của hàm

- **Hàm** là một chương trình con trong chương trình lớn. Nhiệm vụ của hàm cũng giống như chương trình là giải quyết hoàn chỉnh một bài toán (con) nào đó.
- Do vậy hàm cũng làm việc theo cách chung: nhận (hoặc không) một hoặc nhiều đầu vào là các **tham đối**, xử lý các đầu vào này và cuối cùng trả lại (hoặc không) một giá trị kết quả nào đó cho những nơi gọi đến nó.
- Khi một hàm đã được viết hoàn chỉnh để thực hiện một nhiệm vụ nào đó thì người sử dụng sẽ không cần quan tâm đến hàm làm việc thế nào mà chỉ cần biết hàm cần gì (**input**) và giải quyết được việc gì (**output**) để sử dụng vào chương trình của mình.

## 2. Cấu trúc chung và cách sử dụng hàm

### Cú pháp

```cpp
<kiểu trả về> <tên hàm>(<danh sách tham số>) {
    <khối lệnh trong hàm>;
    return <giá trị trả về>;
}
```

- **Kiểu trả về**: Kiểu dữ liệu mà hàm sẽ trả về, ví dụ `void`, `int`, `float`, `string`,...
- **Tên hàm**: Tên của hàm, do người lập trình tự đặt, theo quy tắc đặt tên định danh.
- **Danh sách tham số**: Các biến được truyền vào hàm, có thể có nhiều biến cách nhau bằng dấu phẩy, hoặc không có biến nào (viết là `void` hoặc để trống).
- **Khối lệnh trong hàm**: Các câu lệnh được thực thi khi hàm được gọi.
- **Lệnh `return`**: Trả về kết quả cho nơi gọi hàm (kiểu `void` không cần `return` hoặc dùng `return;` để dừng hàm).

### Ví dụ hàm và cách gọi hàm

```cpp
int pow(int a, int n) {
    int res = 1;
    for (int i = 1; i <= n; i++) {
        res *= a;
    }
    return res;
}
```

Trong đó:
- Kiểu trả về: `int`
- Tên hàm: `pow`
- Danh sách tham số: `int a, int n`
- Khối lệnh trong hàm: vòng lặp tính lũy thừa và gán vào `res`
- Giá trị trả về: `res`

**Cách gọi hàm:** Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).

```cpp
#include <iostream>
using namespace std;

int pow(int a, int n) {
    int res = 1;
    for (int i = 1; i <= n; i++) {
        res *= a;
    }
    return res;
}

int main() {
    int a = 3;
    int n = 4;
    cout << pow(a, n);
    return 0;
}
```

**Output:**

```text
81
```

Ngoài ra, có thể **khai báo nguyên mẫu hàm** ở trên `main` và **định nghĩa hàm** ở dưới `main`:

```cpp
#include <iostream>
using namespace std;

// Khai báo ở trên hàm main
int pow(int, int);

int main() {
    int a = 3;
    int n = 4;
    cout << pow(a, n);
    return 0;
}

// Định nghĩa ở dưới hàm main
int pow(int a, int n) {
    int res = 1;
    for (int i = 1; i <= n; i++) {
        res *= a;
    }
    return res;
}
```

### Gọi hàm và giá trị trả về

Lời gọi hàm mang giá trị mà lệnh `return` trả về.

```cpp
#include <iostream>
using namespace std;

int binhPhuong(int x) {
    return x * x; // Lệnh return mang giá trị x * x về chỗ gọi hàm
}

int main() {
    int a = binhPhuong(3);      // x nhận 3, hàm trả về 9 nên a là 9
    int b = binhPhuong(4) + 1;  // binhPhuong(4) mang giá trị 16 nên b là 16 + 1 = 17
    cout << a << ' ' << b;
    return 0;
}
```

**Output:**

```text
9 17
```

## 3. Hàm không có giá trị trả về (`void`)

- Hàm không có giá trị trả về sẽ dùng kiểu trả về là `void`.
- Khi đó, hàm không cần dùng lệnh `return`, nhưng có thể dùng `return;` để dừng hàm sớm nếu cần.
- Khi gọi hàm, chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).

### Ví dụ 1: Hàm `void` không có tham số

```cpp
#include <iostream>
using namespace std;

void inDauSao() {
    for (int i = 1; i <= 10; i++)
        cout << "*";
    cout << endl;
}

int main() {
    inDauSao();
    return 0;
}
```

**Output:**

```text
**********
```

Có thể gọi lại hàm nhiều lần:

```cpp
int main() {
    inDauSao();
    inDauSao();
    inDauSao();
    return 0;
}
```

**Output:**

```text
**********
**********
**********
```

### Ví dụ 2: Dùng `return;` để dừng hàm sớm

```cpp
#include <iostream>
using namespace std;

void inDauSao(int n) {
    if (n < 1) {
        cout << "n không hop le\n";
        return; // Dừng hàm sớm khi n không hợp lệ
    }
    for (int i = 1; i <= n; i++)
        cout << "*";
    cout << endl;
}

int main() {
    inDauSao(0);
    return 0;
}
```

**Output:**

```text
n không hop le
```

Khi gọi với các đối số hợp lệ:

```cpp
int main() {
    inDauSao(3);
    inDauSao(6);
    return 0;
}
```

**Output:**

```text
***
******
```

## 4. Lệnh `return` dừng hàm

Khi gặp lệnh `return`, hàm dừng ngay lập tức và các lệnh phía sau trong hàm không được chạy.

```cpp
#include <iostream>
using namespace std;

int soLonHon(int a, int b) {
    if (a > b)
        return a; // Trả về a và dừng hàm ngay
    return b;     // Chỉ chạy tới dòng này khi a > b sai
}

int main() {
    cout << soLonHon(7, 3) << endl; // soLonHon(7, 3) mang giá trị 7
    cout << soLonHon(2, 5);         // soLonHon(2, 5) mang giá trị 5
    return 0;
}
```

**Output:**

```text
7
5
```

## 5. Hàm có tham số mặc định

- **Hàm có tham số mặc định** là hàm có một hoặc nhiều tham số được gán sẵn giá trị mặc định ở phần khai báo.
- Khi gọi hàm mà không truyền đối số tương ứng, giá trị mặc định đó sẽ được sử dụng.

```cpp
#include <iostream>
using namespace std;

double tinhThue(double thuNhap, double thueSuat = 0.1) {
    return thuNhap * thueSuat;
}

int main() {
    cout << tinhThue(1000000) << endl;
    cout << tinhThue(1000000, 0.15) << endl;
    return 0;
}
```

**Output:**

```text
100000
150000
```

## 6. Biến cục bộ và biến toàn cục

- **Biến cục bộ**: Là biến được khai báo bên trong một khối lệnh (vòng lặp, hàm,...), chỉ được sử dụng bên trong phạm vi của khối lệnh đó và bị hủy sau khi khối lệnh kết thúc.
- **Biến toàn cục**: Là biến được khai báo ngoài tất cả các hàm, có thể sử dụng ở mọi nơi trong chương trình và tồn tại trong suốt thời gian chạy chương trình.

### Ví dụ biến cục bộ

```cpp
int pow(int a, int n) {
    int res = 1;                  // a, n, res là biến cục bộ của hàm pow
    for (int i = 1; i <= n; i++) { // i là biến cục bộ của khối lệnh for
        res *= a;
    }
    return res;
}

int main() {
    int a = 3; // a, n là biến cục bộ của hàm main
    int n = 4;
    cout << pow(a, n);
    return 0;
}
```

### Ví dụ biến toàn cục

```cpp
#include <iostream>
using namespace std;

int pin = 100; // Biến toàn cục của chương trình, có thể gọi ở mọi nơi

void suDungPin(int mucDo) {
    pin -= mucDo;
    cout << "Pin con lai: " << pin << "%\n";
}

int main() {
    cout << "Muc pin ban dau: " << pin << "%\n";
    suDungPin(20);
    suDungPin(15);
    return 0;
}
```

**Output:**

```text
Muc pin ban dau: 100%
Pin con lai: 80%
Pin con lai: 65%
```

## 7. Biến tham chiếu, truyền tham trị và truyền tham chiếu

### Biến tham chiếu

- **Biến tham chiếu** là một tên khác (bí danh) của một biến đã tồn tại. Nó không tạo ra bản sao mà dùng chung vùng nhớ với biến gốc.
- **Cú pháp khai báo:**

```cpp
<kiểu dữ liệu> &<tên biến tham chiếu> = <tên biến cần tham chiếu>;
```

**So sánh biến thông thường (bản sao) và biến tham chiếu:**

- **Khai báo bản sao:** `r` là bản sao của `a`; thay đổi giá trị của `r` không làm thay đổi giá trị của `a`.

```cpp
int a = 66;
int r = a;
r += 2;
// a có giá trị là 66
// r có giá trị là 68
```

- **Khai báo tham chiếu:** `r` là tham chiếu của `a`; thay đổi giá trị của `r` cũng làm thay đổi giá trị của `a`.

```cpp
int a = 66;
int &r = a;
r += 2;
// a có giá trị là 68
// r có giá trị là 68
```

### Truyền tham trị và truyền tham chiếu trong hàm

- **Truyền tham trị**: Hàm nhận một bản sao của giá trị được truyền vào hàm. Thay đổi giá trị của biến bên trong hàm **không** làm thay đổi giá trị của biến truyền vào hàm.
- **Truyền tham chiếu**: Hàm nhận một tham chiếu đến biến truyền vào. Thay đổi giá trị của biến bên trong hàm **sẽ** làm thay đổi giá trị của biến truyền vào hàm.

**Ví dụ `Swap` truyền tham trị (không hoán đổi được biến gốc):**

```cpp
#include <iostream>
using namespace std;

void Swap(int x, int y) {
    int z = x;
    x = y;
    y = z;
}

int main() {
    int x = 4, y = 8;
    cout << x << ' ' << y << endl;
    Swap(x, y);
    cout << x << ' ' << y << endl;
    return 0;
}
```

**Output:**

```text
4 8
4 8
```

**Ví dụ `Swap` truyền tham chiếu (hoán đổi được biến gốc):**

```cpp
#include <iostream>
using namespace std;

void Swap(int &x, int &y) {
    int z = x;
    x = y;
    y = z;
}

int main() {
    int x = 4, y = 8;
    cout << x << ' ' << y << endl;
    Swap(x, y);
    cout << x << ' ' << y << endl;
    return 0;
}
```

**Output:**

```text
4 8
8 4
```

**Minh họa gọi hàm truyền tham trị (`tinhTongChuSo`):**

```cpp
#include <iostream>
using namespace std;

int tinhTongChuSo(int n) {
    int sum = 0;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum; // Chỉ n của hàm thay đổi, cuối cùng là 0
}

int main() {
    int n = 642;
    cout << tinhTongChuSo(n) << endl; // Chép giá trị 642 của n trong main vào tham số n của hàm
    cout << n;                        // n trong main vẫn là 642
    return 0;
}
```

**Output:**

```text
12
642
```

## 8. Một số hàm kiểm tra và tính toán thường gặp

Hàm kiểm tra thường có kiểu trả về là `bool`, trả về `true` nếu `n` thỏa điều kiện, ngược lại trả về `false`.

### Hàm kiểm tra số chính phương

```cpp
#include <iostream>
#include <cmath> // Khai báo thư viện cmath để dùng hàm sqrt
using namespace std;

bool ktraSoChinhPhuong(int n) {
    if (n < 0)
        return false;
    int k = sqrt(n);  // Gán số thực cho biến kiểu int nên k chỉ lấy phần nguyên của căn bậc hai
    return k * k == n; // Trả về true nếu k * k bằng n, ngược lại trả về false
}

int main() {
    for (int n = 1; n <= 50; n++)
        if (ktraSoChinhPhuong(n))
            cout << n << ' ';
    return 0;
}
```

**Output:**

```text
1 4 9 16 25 36 49
```

### Hàm kiểm tra số nguyên tố

Khi gặp lệnh `return`, hàm kết thúc ngay và trả giá trị về nơi gọi hàm, vòng lặp đang chạy cũng dừng theo. Vì vậy không cần biến `snt` như cách viết ở phần câu lệnh lặp.

```cpp
#include <iostream>
using namespace std;

bool ktraSoNguyenTo(int n) {
    if (n < 2)
        return false; // Số nhỏ hơn 2 không phải số nguyên tố
    for (int i = 2; i < n; i++)
        if (n % i == 0)
            return false; // Gặp một ước của n thì trả về false, hàm dừng ngay
    return true;          // Hết vòng lặp mà không gặp ước nào thì n là số nguyên tố
}

int main() {
    for (int n = 1; n <= 30; n++)
        if (ktraSoNguyenTo(n)) // Hàm trả về bool nên có thể đặt thẳng vào điều kiện của lệnh if
            cout << n << ' ';
    return 0;
}
```

**Output:**

```text
2 3 5 7 11 13 17 19 23 29
```

### Hàm kiểm tra số hoàn hảo

> **Lưu ý:** Nếu thiếu lệnh `if (n < 1)`, khi `n` bằng `0` thì vòng lặp không chạy, `sum` vẫn bằng `0` nên hàm trả về `true`, trong khi `0` không phải số hoàn hảo.

```cpp
#include <iostream>
using namespace std;

bool ktraSoHoanHao(int n) {
    if (n < 1)
        return false; // Số hoàn hảo phải là số nguyên dương
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0)
            sum += i; // Cộng các ước của n trong đoạn [1, n - 1]
    return sum == n;  // Trả về true nếu tổng các ước bằng n
}

int main() {
    for (int n = 1; n <= 1000; n++)
        if (ktraSoHoanHao(n)) // Viết hàm một lần, gọi lại nhiều lần với các giá trị n khác nhau
            cout << n << ' ';
    return 0;
}
```

**Output:**

```text
6 28 496
```

### Hàm tính ước chung lớn nhất

Hàm vẫn đúng khi `a` hoặc `b` bằng `0`, ví dụ `uocChungLonNhat(0, 9)` trả về `9`.

```cpp
#include <iostream>
using namespace std;

int uocChungLonNhat(int a, int b) {
    while (b != 0) {     // Lặp cho đến khi b bằng 0
        int r = a % b;   // Thay cặp (a, b) bằng cặp (b, a % b)
        a = b;
        b = r;
    }
    return a;            // Khi b bằng 0, a là ước chung lớn nhất
}

int main() {
    int a = 12, b = 18;
    cout << uocChungLonNhat(a, b) << endl;
    cout << a << ' ' << b; // a và b trong main vẫn là 12 và 18 vì hàm chỉ nhận bản sao (truyền tham trị)
    return 0;
}
```

**Output:**

```text
6
12 18
```

## 9. Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :---: | :--- | :--- |
| 1 | `[UEC_061](https://test.upcoder.xyz/index.php/problems/submit/4490/61ab83a101460c61f28dd87bb681d19e/S%E1%BB%91_l%E1%BB%9Bn_nh%E1%BA%A5t)` | Số lớn nhất |
| 2 | `[UEC_062](https://test.upcoder.xyz/index.php/problems/submit/4490/61ab83a101460c61f28dd87bb681d19e/S%E1%BB%91_l%E1%BB%9Bn_nh%E1%BA%A5t)` | Ước chung và bội chung |
| 3 | `[UEC_063](https://test.upcoder.xyz/index.php/problems/submit/4493/dc245bab6a0d8c187eceb4978f4470b6/T%C3%ADnh_t%E1%BB%95ng_ch%E1%BB%AF_s%E1%BB%91)` | Tính tổng chữ số |
| 4 | `[UEC_064](https://test.upcoder.xyz/index.php/problems/submit/4494/f231e726e83b1f44dba8e0c6744a35f5/D%C3%A3y_s%E1%BB%91_nh%E1%BB%8B_ph%C3%A2n)` | Dãy số nhị phân |
| 5 | `[UEC_065](https://test.upcoder.xyz/index.php/problems/submit/4495/39d8a043da20e72ca849d91eec8c8404/D%C3%A3y_s%E1%BB%91_%C4%91%E1%BA%B7c_bi%E1%BB%87t)` | Dãy số đặc biệt |
| 6 | `[UEC_066](https://test.upcoder.xyz/index.php/problems/submit/4497/e148a68c79b1f7e271533ed46d712812/T%C3%ACm_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91_th%E1%BB%A9_n)` | Tìm số nguyên tố thứ n |
| 7 | `[UEC_067](https://test.upcoder.xyz/index.php/problems/submit/4498/76e675c2494d15473911dd4e2dfafaf0/T%C3%ACm_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91_g%E1%BA%A7n_nh%E1%BA%A5t)` | Tìm số nguyên tố gần nhất |
| 8 | `[UEC_068](https://test.upcoder.xyz/index.php/problems/submit/4499/30accd2fac782cf24f08227b0115c270/T%C3%ADnh_t%E1%BB%95_h%E1%BB%A3p)` | Tính tổ hợp |
| 9 | `[UEC_069](https://test.upcoder.xyz/index.php/problems/submit/4500/983891a1d68d46b04e3ac1fed58855d4/X%C3%B3a_ch%E1%BB%AF_s%E1%BB%91)` | Xóa chữ số |
| 10 | `[UEC_070](https://test.upcoder.xyz/index.php/problems/submit/4501/451ad89b017ecd034bc6aa66de3fc4fd/%C4%90%E1%BA%BFm_c%E1%BA%B7p_s%E1%BB%91_nguy%C3%AAn_t%E1%BB%91)` | Đếm cặp số nguyên tố |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Hàm**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#hàm)
