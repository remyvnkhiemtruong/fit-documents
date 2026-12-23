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
| 1 | `[UEC_001](https://test.upcoder.xyz/index.php/problems/submit/4419/cd3777d4763ad23f322375d5af1036b4/Hello_World)` | Hello World |
| 2 | `[UEC_002](https://test.upcoder.xyz/index.php/problems/submit/4420/26234d216e50ccf3eaf7452afbf44b5e/Xin_ch%C3%A0o)` | Xin chào |
| 3 | `[UEC_003](https://test.upcoder.xyz/index.php/problems/submit/4424/b8c95c9b8e8780d008aa36e765a5daf6/Ph%C3%A9p_t%C3%ADnh_c%C6%A1_b%E1%BA%A3n)` | Phép tính cơ bản |
| 4 | `[UEC_004](https://test.upcoder.xyz/index.php/problems/submit/4425/962c588035526d3ced68528020462924/Nh%E1%BA%ADp_xu%E1%BA%A5t_k%C3%BD_t%E1%BB%B1_)` | Nhập xuất ký tự |
| 5 | `[UEC_005](https://test.upcoder.xyz/index.php/problems/submit/4426/2645921aeeda2beb8855959339df7c2e/Ho%C3%A1n_%C4%91%E1%BB%95i_gi%C3%A1_tr%E1%BB%8B)` | Hoán đổi giá trị |
| 6 | `[UEC_006](https://test.upcoder.xyz/index.php/problems/submit/4427/7a9d82f166b9a1dff0a5d50012b574eb/%C4%90%E1%BB%95i_%C4%91%C6%A1n_v%E1%BB%8B_ti%E1%BB%81n_t%E1%BB%87)` | Đổi đơn vị tiền tệ |
| 7 | `[UEC_007](https://test.upcoder.xyz/index.php/problems/submit/4429/9bc2f6505380c93b21de9dcc91736ab1/%C4%90%E1%BB%95i_%C4%91%C6%A1n_v%E1%BB%8B_nhi%E1%BB%87t_%C4%91%E1%BB%99)` | Đổi đơn vị nhiệt độ |
| 8 | `[UEC_008](https://test.upcoder.xyz/index.php/problems/submit/4430/eba57cc4acbba371efd7814ef7ac3c67/%C4%90%E1%BB%95i_t%E1%BB%AB_%C4%91%E1%BB%99_sang_radian)` | Đổi từ độ sang radian |
| 9 | `[UEC_009](https://test.upcoder.xyz/index.php/problems/submit/4431/ff468015e09c60d51695485705059987/Ki%E1%BB%83m_tra_chi%E1%BB%81u_cao)` | Kiểm tra chiều cao |
| 10 | `[UEC_010](https://test.upcoder.xyz/index.php/problems/submit/4432/0d9b61df5318742e1c784633cc1ac400/T%C3%ADnh_%C4%91i%E1%BB%83m_trung_b%C3%ACnh)` | Tính điểm trung bình |
| 11 | `[UEC_011](https://test.upcoder.xyz/index.php/problems/submit/4433/82f9a288ad198eeba68210b5a124be09/In_ng%C6%B0%E1%BB%A3c_s%E1%BB%91)` | In ngược số |
| 12 | `[UEC_012](https://test.upcoder.xyz/index.php/problems/submit/4434/1da9ff35329fc397e7187268d1838d34/T%C3%ADnh_t%E1%BB%95ng_ch%E1%BB%AF_s%E1%BB%91)` | Tính tổng chữ số |
| 13 | `[UEC_013](https://test.upcoder.xyz/index.php/problems/submit/4435/eb60b2d6d1533167f1d094af362876ce/%C4%90%E1%BB%8Bnh_d%E1%BA%A1ng_th%E1%BB%9Di_gian)` | Định dạng thời gian |
| 14 | `[UEC_014](https://test.upcoder.xyz/index.php/problems/submit/4436/db96b2433ec863476a076cbdf4315a97/Chu_vi_v%C3%A0_di%E1%BB%87n_t%C3%ADch_h%C3%ACnh_vu%C3%B4ng)` | Chu vi và diện tích hình vuông |
| 15 | `[UEC_015](https://test.upcoder.xyz/index.php/problems/submit/4437/832d01497eaa9f18bc831bae5f36d2ba/Chu_vi_v%C3%A0_di%E1%BB%87n_t%C3%ADch_h%C3%ACnh_ch%E1%BB%AF_nh%E1%BA%ADt)` | Chu vi và diện tích hình chữ nhật |
| 16 | `[UEC_016](https://test.upcoder.xyz/index.php/problems/submit/4438/bbf1515e22d5f202226f6730dcf2d44c/Chu_vi_v%C3%A0_di%E1%BB%87n_t%C3%ADch_h%C3%ACnh_tam_gi%C3%A1c)` | Chu vi và diện tích hình tam giác |
| 17 | `[UEC_017](https://test.upcoder.xyz/index.php/problems/submit/4439/7cc471fe442588f3df80a9aa8c66198c/Chu_vi_v%C3%A0_di%E1%BB%87n_t%C3%ADch_h%C3%ACnh_tr%C3%B2n)` | Chu vi và diện tích hình tròn |
| 18 | `[UEC_018](https://test.upcoder.xyz/index.php/problems/submit/4440/7401b64c99c232a190dc63d2e99ba2ee/T%C3%ADnh_%C4%91%E1%BB%99ng_n%C4%83ng)` | Tính động năng |
| 19 | `[UEC_019](https://test.upcoder.xyz/index.php/problems/submit/4441/d71897a7ad6c58226cc06f8bd8d96a9e/T%C3%ADnh_tr%E1%BB%8Dng_l%C6%B0%E1%BB%A3ng)` | Tính trọng lượng |
| 20 | `[UEC_020](https://test.upcoder.xyz/index.php/problems/submit/4442/07e985d658d58f2719982d6cdd46f0ad/T%C3%ADnh_nhi%E1%BB%87t_%C4%91%E1%BB%99)` | Tính nhiệt độ |

---

## Bài tập luyện tập

- Xem danh sách bài tập luyện tập chuyên đề **Nhập xuất và các khái niệm cơ bản**: [bt-01-danh-sach-bai-tap-luyen-tap.md](../bai-tap/bt-01-danh-sach-bai-tap-luyen-tap.md#nhập-xuất-và-các-khái-niệm-cơ-bản)
