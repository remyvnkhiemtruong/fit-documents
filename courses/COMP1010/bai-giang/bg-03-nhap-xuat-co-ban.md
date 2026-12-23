# Chương 3: Nhập xuất cơ bản

## Nhập xuất với `cin` và `cout`

Trong C++, nhập xuất dữ liệu được thực hiện bằng đối tượng `cin` và `cout` trong thư viện `<iostream>`.
- `cin` dùng toán tử `>>` để nhập dữ liệu từ bàn phím.
- `cout` dùng toán tử `<<` để xuất dữ liệu ra màn hình.

```cpp
#include <iostream>   // Thư viện iostream dùng để nhập xuất
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;    // Dùng cin để nhập vào a và b từ bàn phím
    cout << a + b;    // Dùng cout để xuất giá trị a + b ra màn hình
    return 0;
}
```

### Xuống dòng khi xuất dữ liệu

**Ví dụ 1:** Không xuống dòng:

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Xin chao,";
    cout << "Sinh vien K52.";
    return 0;
}
```

Output:
```text
Xin chao,Sinh vien K52.
```

**Ví dụ 2:** Dùng đối tượng `endl` trong thư viện `<iostream>` để xuống dòng:

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Xin chao," << endl;
    cout << "Sinh vien K52.";
    return 0;
}
```

Output:
```text
Xin chao,
Sinh vien K52.
```

**Ví dụ 3:** Dùng ký tự `'\n'` để xuống dòng:

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Xin chao,\n";
    cout << "Sinh vien K52.";
    return 0;
}
```

Output:
```text
Xin chao,
Sinh vien K52.
```

## Ký tự điều khiển

**Ký tự điều khiển** là những ký tự đặc biệt không hiển thị trực tiếp, nhưng lại có tác dụng định dạng (như xuống dòng, tab,...) trong văn bản đầu ra. Bảng dưới đây ví dụ một số ký tự điều khiển:

| Ký hiệu | Tác dụng |
| :--- | :--- |
| `\n` | In xuống dòng mới |
| `\t` | Tạo một khoảng tab |
| `\r` | Về đầu dòng |
| `\\` | In ra dấu `\` trong chuỗi |
| `\'` | In ra dấu `'` trong chuỗi |
| `\"` | In ra dấu `"` trong chuỗi |
| `\?` | In ra dấu `?` trong chuỗi |

## Thư viện toán học (`<cmath>`)

Trong C++, thư viện toán học chuẩn là `<cmath>` (trước đây là `<math.h>` trong ngôn ngữ C). Để sử dụng, cần khai báo thư viện bằng cách `#include <cmath>`. Dưới đây là một số hàm toán học thông dụng được định nghĩa sẵn trong thư viện:

| Hàm | Ý nghĩa | Ví dụ |
| :--- | :--- | :--- |
| `sqrt(x)` | Hàm tính căn bậc hai của `x` | `sqrt(6) = 2.44949` |
| `pow(x, y)` | Hàm tính $x^y$ | `pow(2, 3) = 8` |
| `abs(x)` | Hàm tính giá trị tuyệt đối của `x` | `abs(-5) = 5` |
| `round(x)` | Hàm làm tròn gần nhất số thực `x` | `round(2.5) = 3` |
| `floor(x)` | Hàm làm tròn xuống của số thực `x` | `floor(7.7) = 7` |
| `ceil(x)` | Hàm làm tròn lên của số thực `x` | `ceil(4.2) = 5` |
| `log(x)` | Hàm tính logarit cơ số $e$ của `x` | `log(2.71828) = 0.999999` |
| `log10(x)` | Hàm tính logarit cơ số $10$ của `x` | `log10(100) = 2` |
| `log2(x)` | Hàm tính logarit cơ số $2$ của `x` | `log2(8) = 3` |
| `sin(x)` | Tính $\sin(x)$ với đơn vị của `x` là radian | `sin(1.5708) = 1` |
| `cos(x)` | Tính $\cos(x)$ với đơn vị của `x` là radian | `cos(0) = 1` |
| `tan(x)` | Tính $\tan(x)$ với đơn vị của `x` là radian | `tan(0.785398) = 1` |
| `asin(x)` | Tính $\arcsin(x)$, kết quả trả về radian | `asin(1) = 1.5708` |
| `acos(x)` | Tính $\arccos(x)$, kết quả trả về radian | `acos(1) = 0` |
| `atan(x)` | Tính $\arctan(x)$, kết quả trả về radian | `atan(1) = 0.785398` |
| `exp(x)` | Tính $e^x$ | `exp(2) = 7.38906` |

## Thư viện định dạng đầu ra (`<iomanip>`)

Trong C++, thư viện định dạng đầu ra chuẩn là `<iomanip>`. Thư viện này cung cấp nhiều thao tác giúp điều khiển cách dữ liệu được in ra màn hình. Để sử dụng, cần khai báo thư viện bằng cách `#include <iomanip>`. Dưới đây là một số hàm cơ bản được định nghĩa sẵn trong thư viện:

| Hàm | Ý nghĩa |
| :--- | :--- |
| `setw(n)` | Đặt độ rộng tối thiểu `n` ký tự khi in |
| `setfill(c)` | Dùng ký tự `c` để điền vào chỗ trống (kết hợp với `setw`) |
| `setprecision(n)` | Kết hợp đối tượng `fixed`, hiển thị chính xác `n` chữ số thập phân sau dấu phẩy |

**Ví dụ 1:** Định dạng số chữ số thập phân với `fixed` và `setprecision`:

```cpp
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double s = sqrt(4);
    cout << fixed << setprecision(3) << s;
    return 0;
}
```

Output:
```text
2.000
```

**Ví dụ 2:** Định dạng độ rộng và ký tự điền với `setw` và `setfill`:

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << setfill('0');

    int id = 3;
    cout << "52.01.103.";
    cout << setw(3) << id << endl;

    id = 45;
    cout << "52.01.104.";
    cout << setw(3) << id << endl;

    return 0;
}
```

Output:
```text
52.01.103.003
52.01.104.045
```

## Ví dụ: Cộng thêm thời gian

**Cách làm:** Đổi thời gian ra giây, cộng thêm số giây, rồi đổi ngược lại thành giờ, phút, giây bằng phép chia lấy nguyên và phép chia lấy dư.

**Ví dụ minh họa:** Thời điểm `09:58:45`, cộng thêm `100` giây:

| Bước | Cách tính | Kết quả |
| :--- | :--- | :--- |
| Đổi ra giây | `9 * 3600 + 58 * 60 + 45` | `35925` |
| Cộng thêm 100 giây | `35925 + 100` | `36025` |
| Giờ | `36025 / 3600` | `10` |
| Phút | `36025 % 3600 / 60` | `0` |
| Giây | `36025 % 60` | `25` |

Kết quả là `10:00:25`. Nếu tổng số giây vượt quá một ngày thì lấy dư cho `24 * 3600` để đồng hồ quay lại từ `00:00:00`.

```cpp
#include <iostream>
using namespace std;

int main() {
    int h, m, s, x; // h, m, s là giờ, phút, giây; x là số giây cộng thêm
    char c;
    cin >> h >> c >> m >> c >> s >> x; // Hai dấu ':' được đọc vào biến c rồi bỏ qua

    int tong = h * 3600 + m * 60 + s + x;
    tong %= 24 * 3600; // Qua 24 giờ thì quay lại từ 00:00:00

    h = tong / 3600;
    m = tong % 3600 / 60;
    s = tong % 60;

    // h / 10 là chữ số hàng chục, h % 10 là chữ số hàng đơn vị, nên 9 được in thành 09
    cout << h / 10 << h % 10 << ':';
    cout << m / 10 << m % 10 << ':';
    cout << s / 10 << s % 10;
    return 0;
}
```

Input:
```text
09:58:45 100
```

Output:
```text
10:00:25
```

## Bài tập trên trang UPCODER

| STT | Mã bài | Tên bài |
| :--- | :--- | :--- |
| 1 | `UEC_001` | Hello World |
| 2 | `UEC_002` | Xin chào |
| 3 | `UEC_003` | Phép tính cơ bản |
| 4 | `UEC_004` | Nhập xuất ký tự |
| 5 | `UEC_005` | Hoán đổi giá trị |
| 6 | `UEC_006` | Đổi đơn vị tiền tệ |
| 7 | `UEC_007` | Đổi đơn vị nhiệt độ |
| 8 | `UEC_008` | Đổi từ độ sang radian |
| 9 | `UEC_009` | Kiểm tra chiều cao |
| 10 | `UEC_010` | Tính điểm trung bình |
| 11 | `UEC_011` | In ngược số |
| 12 | `UEC_012` | Tính tổng chữ số |
| 13 | `UEC_013` | Định dạng thời gian |
| 14 | `UEC_014` | Chu vi và diện tích hình vuông |
| 15 | `UEC_015` | Chu vi và diện tích hình chữ nhật |
| 16 | `UEC_016` | Chu vi và diện tích hình tam giác |
| 17 | `UEC_017` | Chu vi và diện tích hình tròn |
| 18 | `UEC_018` | Tính động năng |
| 19 | `UEC_019` | Tính trọng lượng |
| 20 | `UEC_020` | Tính nhiệt độ |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Nhập xuất và các khái niệm cơ bản**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#nhập-xuất-và-các-khái-niệm-cơ-bản)
