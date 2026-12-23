# Chương 2: Các khái niệm cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa
Kiểu dữ liệu
Kích thước
Miền giá trị
Số nguyên
int
4 bytes
–231 đến 231 – 1
Số nguyên
long long
8 bytes
–263 đến 263 – 1
Số thực 
chính xác ~ 6-7 chữ số thập phân
float
4 bytes
≈ ±1.2 × 10–38 đến ±3.4 × 1038 
Số thực
chính xác ~ 15-16 chữ số thập phân
double
8 bytes
≈ ±2.2 × 10–308 đến ±1.8 × 10308 
Ký tự
char
1 byte
–128 đến 127
Logic
bool
1 byte
false (0) hoặc true (1)
Kiểu dữ liệu cơ bản

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa
Toán tử
Ví dụ (a = 10, b = 3)
Kết quả
Cộng 
+
a + b
13
Trừ
–
a – b
7
Nhân
*
a * b
30
Chia
/
a / b
3
Chia lấy dư
%
a % b
1
Toán tử số học

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa
Toán tử
Ví dụ (a = 10)
Kết quả (a)
Gán
=
a = 5
5
Cộng rồi gán
+=
a += 2
12
Trừ rồi gán
–=
a -= 1
9
Nhân rồi gán
*=
a *= 3
30
Chia rồi gán
/=
a /= 2
5
Chia lấy dư rồi gán
%=
a %= 4
2
Phép toán a += b tương đương a = a + b.
Toán tử gán

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa so sánh
Toán tử
Ví dụ (a = 5, b = 7)
Kết quả
Bằng
==
a == b
false
Khác
!=
a != b
true
Lớn hơn
>
a > b
false
Nhỏ hơn
<
a < b
true
Lớn hơn hoặc bằng
>=
a >= b
false
Nhỏ hơn hoặc bằng
<=
a <= b
true
Toán tử quan hệ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa
Toán tử
Ví dụ (a = true, b = false)
Kết quả
Và
&&
a && b
false
Hoặc
||
a || b
true
Phủ định
!
a && !b
true
Toán tử logic

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ý nghĩa
Toán tử
Ví dụ (a = 5)
Kết quả
Tăng trước 
++(tên biến)
b = ++a
a = 6, b = 6
Giảm trước
––(tên biến)
b = ––a
a = 4, b = 4
Tăng sau 
(tên biến)++
b = a++
a = 6, b = 5
Giảm sau
(tên biến)––
b = a––
a = 4, b = 5
Toán tử nằm trước biến được gọi là dạng tiền số, nằm sau biến được gọi là dạng hậu tố.
Da ng tiền tố ta ng/gia m gia  tri cu a bie n trước khi dùng cho bie u thư c.
Da ng hậu tố ta ng/gia m gia  tri cu a bie n sau khi dùng cho bie u thư c.
Toán tử tăng/giảm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Từ khóa là các từ được ngôn ngữ lập trình quy định sẵn và sử dụng vào một mục đích cụthể 
trong quá trình viết chương trình. Từ khóa được tạo nên bởi bộ ký tự, các từ khóa đa phần xuất 
phát từ tiếng Anh. Dưới đây là bảng một số từ khóa cơ bản trong C++.
auto
delete
friend
private
break
do
if
protected
case
double
inline
public
char
else
int
return
const
float
long
short
continue
for
new
sizeof
static
switch
void
while
Từ khóa

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Định danh du ng đe phân biệt các thành phần khác nhau trong mo t chương trì nh. Đi nh danh co  
the la tên hằng, tên biến, tên mảng, tên hàm, tên con trỏ, tên cấu trúc,... đươ c đa t theo quy tắc:
- Ky tư  đầu tiên cu a đi nh danh pha i la  một chữ cái hoa c ký tự gạch dưới “_”.
- Đi nh danh chỉ chứa ký tự số, ký tự chữ cái La Tinh hoa c ký tự gạch dưới.
- Kho ng đươ c tru ng vơ i từ khóa.
- Chie u da i tối đa la  1024 ký tự.
C++ có phân biệt chư  hoa va  chư  thươ ng.
Định danh

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Khi viết chương trình, đểlưu trữ các giá trị cần xử lý ta phải sử dụng đến biến. Giá trị cần lưu trữ 
ở đây bao gồm các giá trị đầu vào và các giá trị trung gian trong quá trình tính toán.
Vie c khai báo biến trong C++ la  qua  trì nh đặt tên va xác định kiểu dữliệu cho bie n đo . 
Cú pháp khai báo biến la : <kiểu dữ liệu> <tên biến>;
Ví dụ khai báo biến
Ý nghĩa
int tuoi;
Khai báo biến số nguyên tên tuoi, chưa gán giá trị.
int namSinh = 2005;
Khai báo biến số nguyên tên namSinh gán giá trị khởi tạo là 2005.
int a, b, c;
Khai báo 3 biến số nguyên tên a, b và c, chưa gán giá trị.
int p = 1, q = 2;
Khai báo biến số nguyên p có giá trị là 1 và q có giá trị là 2.
Khi biến chưa được gán giá trị, no  se co  gia  tri không xác định hay co n go i la giá trịrác.
Biến

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Khi viết chương trình, đôi khi chúng ta cần sử dụng một giá trị nào đó không thay đổi trong toàn 
bộ chương trình, khi đó ta cần sử dụng hằng số. 
Cú pháp khai báo hằng la : const <kiểu dữ liệu> <tên hằng> = <giá trị khởi tạo>;
Ví dụ khai báo hằng
Ý nghĩa
const double PI = 3.141592653589793;
Khai báo hằng số PI tương ứng với giá trị π.
const double E = 2.718281828459045;
Khai báo hằng số E tương ứng cơ số log tự nhiên.
Khi ta thay đổi (gán lại) gia  tri cho mo t hằng số trong C++, trình biên dịch sẽbáo lỗi vì ha ng la  không 
thể thay đổi sau khi đa  khai ba o.
Hằng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ép kiểu dữ liệu la  qua  trì nh chuyển giá trị tư kiểu dữliệu này sang kiểu dữliệu khác. Thươ ng 
du ng đe đảm bảo kết quả phép toán hoa c lưu trữ đu ng kie u dư  lie u mong muo n.
Co  hai loại ép kiểu: 
- Ép kiểu ngầm định: C++ tự động chuyển sang kie u dư  lie u ca n thie t.
- Ép kiểu tường minh: Ta chủ động chuyển đo i kie u dư  lie u. 
Ép kiểu dữ liệu

double sum = 3.59;
int gpa = sum;
gpa có giá trị là 3
Khi ga n mo t gia  tri kie u double cho bie n co  kie u int, C++ se ép kiểu ngầm định tư double sang int. 
Khie n phần thập phân bị mất.
double sum = 3.59;
double gpa = sum;
gpa có giá trị là 3.59
Ép kiểu dữ liệu
Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int a = 5;
int b = 2;
double c;
c = a / b
c có giá trị là 2
Ke t qua  cu a phép chia mo t số nguyên cho một số nguyên la  mo t sốnguyên. Muo n nha n đươ c kết quả 
số thực thì trong bie u thư c pha i co  ì t nha t mo t số thực.  
double a = 5;
int b = 2;
double c;
c = a / b
c có giá trị là 2.5
int a = 5;
int b = 2;
double c;
c = (double) a / b
c có giá trị là 2.5
int a = 5;
int b = 2;
double c;
c = 1.0 * a / b
c có giá trị là 2.5
Ép kiểu dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Kiểu char dùng để lưu trữ các ký tựđơn lẻ. Ký tự bao gồm các ký tự chữ cái, ký tự chữ số và các 
ký tự đặc biệt (tất cả có 256 ký tự). Ký tự phải được đặt trong cặp dấu nháy đơn.
Gia  tri tương ư ng cu a ca c ky tư  đươ c bie u die n trong ma y tì nh da ng mã ASCII (American Standard 
Code for Information Interchange).
Decimal
Char
48
0
49
1
...
...
57
9
Decimal
Char
65
A
66
B
...
...
90
Z
Decimal
Char
97
a
98
b
...
...
122
z
Ép kiểu dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Ép kiểu dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Decimal
Char
48
0
49
1
...
...
57
9
Decimal
Char
65
A
66
B
...
...
90
Z
Decimal
Char
97
a
98
b
...
...
122
z
char c = 97;
c có giá trị là 'a'
int a = 'A';
a có giá trị là 65
Ép kiểu dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Decimal
Char
48
0
49
1
...
...
57
9
Decimal
Char
65
A
66
B
...
...
90
Z
Decimal
Char
97
a
98
b
...
...
122
z
c = 'e'
c -= 32;
c có giá trị là 'E'
c = 'U'
c += 32;
c có giá trị là 'u'
c = '3'
c -= 48;
(int) c có giá trị là 3
Biến đổi ký tự

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
c = 'e'
c -= 32;
c = 'U'
c += 32;
c = '3'
c -= 48;
- Để chuyển một ký tựchữsố ('0' đến '9') thành giá trịsốnguyên tương ứng (0 đến 9), ta lấy 
ký tự đó trừ cho ký tự '0', hay trừ đi 48.
- Đe chuye n ky tư chữhoa tha nh chữthường, ta cộng thêm 32 va o ky tư  đo .
- Đe chuye n ky tư chữthường tha nh chữhoa, ta trừ đi 32 va o ky tư  đo .
c có giá trị là 'E'
c có giá trị là 'u'
(int) c có giá trị là 3
Biến đổi ký tự

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Giá trị gốc
Giá trị sau khi ép sang kiểu bool
0
false
0.0
false
NULL
false
Bất kỳ giá trị khác 0
true
Khi chuye n mo t giá trị bất kỳ sang kie u bool, bất kỳgiá trịnào khác 0 đe u se bi e p sang gia  tri 
true, ngược lại se la false. Ca  kie u dư  lie u so  nguye n, so  thư c, con tro , ky tư , v.v. đe u co  the e p sang 
kie u bool. 
Ép kiểu dữ liệu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() { 
// Lệnh chương trình
return 0;
}
Phần khai báo
Phần thân chương trình
Mo i chương trì nh co  the co  nhie u ha m, tuy nhie n chì có một và chỉmột hàm main(). 
Ha m main() la  nơi ma  chương trì nh C++ bắt đầu chạy.
Cấu trúc chương trình

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mỗi câu lệnh trong C++ nhằm thực hiện một mục đích cụ thể nào đó do C++ quy định. Câu lệnh 
được tạo nên bởi các từ khóa. Một câu lệnh có thể được viết trên một hoặc nhiều dòng. Mỗi câu 
lệnh kết thúc bằng dấu chấm phẩy “;”.
Khối lệnh là một nhóm các câu lệnh được gom lại với nhau bằng cặp dấu ngoặc nhọn “{ }”, giúp
nhiều câu lệnh hoạt động như một đơn vịduy nhất, đặc biệt dùng trong cấu trúc rẽnhánh, vòng
lặp, hàm, v.v. 
Trong C++ co  hai ca ch đe chú thích, go m chu  thì ch tre n một dòng va  chu  thì ch tre n nhiều dòng:
- Chu  thì ch tre n một dòng ba t đa u tư  ca p da u xo  “//” cho đe n cuo i do ng.
- Chu  thì ch tre n nhiều dòng ba t đa u “/*” va  ke t thu c ba ng “*/”.
Câu lệnh và chú thích

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int main() { 
  // Dòng chú thích
  return 0;
}
int main() {
  /*
  Dòng chú thích 1
  Dòng chú thích 2
  ...
  */
  return 0;
}
Câu lệnh và chú thích
