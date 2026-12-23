# Chương 3: Nhập xuất cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Trong C++, nhập xuất dữ liệu được thực hiện bằng đối tượng cin và cout trong thư viện iostream. 
cin dùng toán tử “>>” để nhập dữ liệu, cout dùng toán tử “<<” để xuất dữ liệu. 
#include <iostream>
using namespace std;
int main() { 
  int a, b;
  cin >> a >> b;
  cout << a + b;
  return 0;
}
Thư viện iostream dùng để nhập xuất 
Dùng cin để nhập vào a và b từ bàn phím
Dùng cout để xuất giá trị a + b ra màn hình
Nhập xuất cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  cout << "Xin chao,";
  cout << "Sinh vien K52.";
  return 0;
}
Output
Xin chao,Sinh vien K52.
Nhập xuất cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  cout << "Xin chao," << endl;
  cout << "Sinh vien K52.";
  return 0;
}
Output
Xin chao,
Sinh vien K52.
Du ng đo i tươ ng endl trong thư vie n iostream đe xuống dòng. 
Nhập xuất cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  cout << "Xin chao,\n";
  cout << "Sinh vien K52.";
  return 0;
}
Output
Xin chao,
Sinh vien K52.
Du ng ký tự'\n' đe xuống dòng. 
Nhập xuất cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ký tự điều khiển là những ký tựđặc biệt không hiển thịtrực tiếp, nhưng lại có tác dụng định 
dạng (như xuống dòng, tab,...) trong văn bản đầu ra. Bảng dưới đây ví dụ một số ký tự điều khiển.
Ký hiệu
Tác dụng
\n
In xuống dòng mới
\t
Tạo một khoảng tab
\r
Về đầu dòng
\\
In ra dấu \ trong chuỗi
\'
In ra dấu ' trong chuỗi
\"
In ra dấu " trong chuỗi
\?
In ra dấu ? trong chuỗi
Ký tự điều khiển

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Trong C++, thư viện toán học chuẩn là <cmath> (trước đây là <math.h> trong ngôn ngữ C).
Đe sư  du ng, ca n khai báo thư viện ba ng ca ch #include <cmath>. Dươ i đa y la  mo t so  hàm toán 
học thông dụng đươ c định nghĩa sẵn trong thư vie n.
Hàm
Ý nghĩa
Ví dụ
sqrt(x)
Hàm tính căn bật hai của x
sqrt(6) = 2.44949
pow(x, y)
Hàm tính xy 
pow(2, 3) = 8
abs(x)
Hàm tính giá trị tuyệt đối của x
abs(-5) = 5
round(x)
Hàm làm tròn gần nhất số thực x
round(2.5) = 3
floor(x)
Hàm làm tròn xuống của số thực x
floor(7.7) = 7
ceil(x)
Hàm làm tròn lên của số thực x
ceil(4.2) = 5
log(x)
Hàm tính logarit cơ số e của x
log(2.71828) = 0.999999
Thư viện toán học

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm
Ý nghĩa
Ví dụ
log10(x)
Hàm tính logarit cơ số10 của x
log10(100) = 2
log2(x)
Hàm tính logarit cơ số2 của x
log2(8) = 3
sin(x)
Tính sin(x) với đơn vị của x là radian
sin(1.5708) = 1
cos(x)
Tính cos(x) với đơn vị của x là radian
cos(0) = 1
tan(x)
Tính tan(x) với đơn vị của x là radian
tan(0.785398) = 1
asin(x)
Tính arcsin(x) kết quả trả về radian
asin(1) = 1.5708
acos(x)
Tính arccos(x) kết quả trả về radian
acos(1) = 0
atan(x)
Tính arctan(x) kết quả trả về radian
atan(1) = 0.785398
exp(x)
Tính ex
exp(2) = 7.38906
Thư viện toán học

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Trong C++, thư viện định dạng đầu ra chuẩn là <iomanip>. Thư viện này cung cấp nhiều thao tác
giúp điều khiển cách dữliệu được in ra màn hình. 
Đe sư  du ng, ca n khai báo thư viện ba ng ca ch #include <iomanip>. Dươ i đa y la  mo t so  ha m cơ 
ba n đươ c định nghĩa sẵn trong thư vie n.
Hàm
Ý nghĩa
setw(n)
Đặt độ rộng tối thiểu n ký tự khi in
setfill(c)
Dùng ký tự c để điền vào chỗ trống (kết hợp với setw)
setprecision(n)
Kết hợp đối tượng fixed, hiển thị chính xác n chữ số thập phân sau dấu phẩy
Thư viện định dạng đầu ra

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main() {
  double s = sqrt(4);
  cout << fixed << setprecision(3) << s;
  return 0;
}
Output
2.000
Thư viện định dạng đầu ra

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Output
52.01.103.003
52.01.104.045
Thư viện định dạng đầu ra

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Cộng thêm thời gian
Cách làm: đổi thời gian ra giây, cộng thêm sốgiây, rồi đổi ngược lại thành giờ, phút, giây bằng phép
chia lấy nguyên và phép chia lấy dư.
Ví dụ: 09:58:45, cộng thêm 100 giây
Bước
Cách tính
Kết quả
Đổi ra giây
9 * 3600 + 58 * 60 + 45
35925
Cộng thêm 100 giây
35925 + 100
36025
Giờ
36025 / 3600
10
Phút
36025 % 3600 / 60
0
Giây
36025 % 60
25
Kết quảlà 10:00:25. Nếu tổng sốgiây vượt quá một ngày thì lấy dư cho 24 * 3600 đểđồng hồquay
lại từ00:00:00.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Cộng thêm thời gian
#include <iostream>
using namespace std;
int main() {
int h, m, s, x;
char c;
cin >> h >> c >> m >> c >> s >> x;
int tong = h * 3600 + m * 60 + s + x;
tong %= 24 * 3600;
h = tong / 3600;
m = tong % 3600 / 60;
s = tong % 60;
cout << h / 10 << h % 10 << ':';
cout << m / 10 << m % 10 << ':';
cout << s / 10 << s % 10;
return 0;
}
Input
09:58:45 100
Output
10:00:25
h, m, s là giờ, phút, giây, x là số giây cộng thêm
Hai dấu ':' được đọc vào biến c rồi bỏqua
Qua 24 giờ thì quay lại từ00:00:00
h / 10 là chữ số hàng chục, h % 10 là chữ số 
hàng đơn vị, nên 9 được in thành 09

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_001
Hello World
2
UEC_002
Xin chào
3
UEC_003
Phép tính cơ bản
4
UEC_004
Nhập xuất ký tự
5
UEC_005
Hoán đổi giá trị
6
UEC_006
Đổi đơn vịtiền tệ
7
UEC_007
Đổi đơn vịnhiệt độ
8
UEC_008
Đổi từ độ sang radian
9
UEC_009
Kiểm tra chiều cao
10
UEC_010
Tính điểm trung bình
Bài tập trên trang UPCODER

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
11
UEC_011
In ngược số
12
UEC_012
Tính tổng chữsố
13
UEC_013
Định dạng thời gian
14
UEC_014
Chu vi và diện tích hình vuông
15
UEC_015
Chu vi và diện tích hình chữnhật
16
UEC_016
Chu vi và diện tích hình tam giác
17
UEC_017
Chu vi và diện tích hình tròn
18
UEC_018
Tính động năng
19
UEC_019
Tính trọng lượng
20
UEC_020
Tính nhiệt độ
Bài tập trên trang UPCODER
