# Chương 6: Hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm là một chương trình con trong chương trình lớn. Nhiệm vụ của hàm cũng giống như chương 
trình là giải quyết hoàn chỉnh một bài toán (con) nào đó. Do vậy hàm cũng làm việc theo cách 
chung: nhận hoặc không, một hoặc nhiều đầu vào là các tham đối, xử lý các đầu vào này và cuối 
cùng trả lại (hoặc không) một giá trị kết quả nào đó cho những nơi gọi đến nó.
Khi mo t ha m đa  đươ c vie t hoa n chì nh đe thư c hie n mo t nhie m vu  na o đo  thì ngươ i sư  du ng se 
không cần quan tâm đến hàm làm việc thếnào ma  chì ca n bie t hàm cần gì (input) va giải
quyết được việc gì (output) đe sư  du ng va o chương trì nh cu a mì nh.
Ý nghĩa của hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
<kiểu trả về> <tên hàm>(<danh sách tham số>) {
 
<khối lệnh trong hàm>;
 
return <giá trị trả về>;
}
Kiểu trảvề: Kie u dư  lie u ma  ha m se tra  ve , vì du  void, int, float, string,...
Tên hàm: Te n cu a ha m, do ngươ i la p trì nh tư  đa t, theo quy ta c đa t te n đi nh danh.
Danh sách tham số: Ca c bie n đươ c truye n va o ha m, có thể có nhiều biến ca ch nhau ba ng da u pha y, 
hoa c không có biến nào (vie t la  void hoa c đe tro ng). 
Khối lệnh trong hàm: Ca c ca u le nh đươ c thư c thi khi ha m đươ c go i.
Lệnh return: Tra  ve ke t qua  cho nơi go i ha m (kie u void kho ng ca n return hoa c return; đe dư ng ha m).
Cấu trúc chung của hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int pow(int a, int n) {
  int res = 1;
  for (int i = 1; i <= n; i++) {
    res *= a;
  }
  return res;
}
Kiểu trả về
Danh sách tham số
Giá trị trả về
Khối lệnh trong hàm
Tên hàm
Ví dụ hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Output
81
Khi gọi hàm Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).
Gọi hàm
Ví dụ hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int pow(int, int);
int main() {
  int a = 3;
  int n = 4;
  cout << pow(a, n);
  return 0;
}
int pow(int a, int n) {
  int res = 1;
  for (int i = 1; i <= n; i++) {
    res *= a;
  }
  return res;
}
Khai báo ở trên hàm main
Định nghĩa ở dưới hàm main
Ví dụ hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Gọi hàm và giá trị trả về
#include <iostream>
using namespace std;
int binhPhuong(int x) {
return x * x;
}
int main() {
int a = binhPhuong(3);
int b = binhPhuong(4) + 1;
cout << a << ' ' << b;
return 0;
}
Output
9 17
Gọi hàm: x nhận 3, hàm trả về 9, nên a là 9
Lệnh return mang giá trị x * x về chỗgọi hàm
binhPhuong(4) mang giá trị 16, nên 
b là 16 + 1 = 17
Lời gọi hàm mang giá trịmà lệnh return trảvề.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa gọi hàm và giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao() {
for (int i = 1; i <= 10; i++)
cout << "*";
cout << endl;
}
Kiểu trả về
Tên hàm
Không có tham số
Khối lệnh trong hàm
Hàm không có giá trịtrảvềsẽdùng kiểu trảvềlà void. Khi đó, hàm không cần dùng lệnh return, 
nhưng có thểdùng return; đểdừng hàm sớm nếu cần.
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao() {
  for (int i = 1; i <= 10; i++)
    cout << "*";
    cout << endl;
}
int main() {
  inDauSao();
  return 0;
}
Output
**********
Khi gọi hàm Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao() {
  for (int i = 1; i <= 10; i++)
    cout << "*";
    cout << endl;
}
int main() {
  inDauSao();
    inDauSao();
    inDauSao();
  return 0;
}
Output
**********
**********
**********
Khi gọi hàm Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao(int n) {
  if (n < 1) {
    cout << "n khong hop le\n";
    return;
  }
  for (int i = 1; i <= n; i++)
    cout << "*";
    cout << endl;
}
Hàm không có giá trịtrảvềsẽdùng kiểu trảvềlà void. Khi đó, hàm không cần dùng lệnh return, 
nhưng có thểdùng return; đểdừng hàm sớm nếu cần.
Dùng lệnh return để dừng hàm
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao(int n) {
  if (n < 1) {
    cout << "n khong hop le\n";
    return;
  }
  for (int i = 1; i <= n; i++)
    cout << "*";
  cout << endl;
}
int main() {
  inDauSao(0);
  return 0;
}
Output
n khong hop le
Khi gọi hàm Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
void inDauSao(int n) {
  if (n < 1) {
    cout << "n khong hop le\n";
    return;
  }
  for (int i = 1; i <= n; i++)
    cout << "*";
  cout << endl;
}
int main() {
  inDauSao(3);
  inDauSao(6);
  return 0;
}
Output
***
******
Khi gọi hàm Chỉ gọi tên hàm kèm theo danh sách tham số (nếu có).
Hàm không có giá trị trả về

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Lệnh return dừng hàm
#include <iostream>
using namespace std;
int soLonHon(int a, int b) {
if (a > b)
return a;
return b;
}
int main() {
cout << soLonHon(7, 3) << endl;
cout << soLonHon(2, 5);
return 0;
}
Output
7
5
Trả về a và dừng hàm ngay
Chỉ chạy tới dòng này khi a > b sai
soLonHon(7, 3) mang giá trị7
soLonHon(2, 5) mang giá trị5
Gặp lệnh return, hàm dừng ngay, các lệnh phía sau trong hàm không được chạy.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa lệnh return dừng hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
double tinhThue(double thuNhap, double thueSuat = 0.1) {
  return thuNhap * thueSuat;
}
Tham số mặc định
Hàm có tham sốmặc định là hàm có một hoặc nhiều tham số được gán sẵn giá trịmặc định ở phần 
khai báo. Khi gọi hàm mà không truyền đối số tương ứng, thì giá trị mặc định đó sẽ được sử dụng.
Hàm có tham số mặc định

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
double tinhThue(double thuNhap, double thueSuat = 0.1) {
  return thuNhap * thueSuat;
}
int main() {
  cout << tinhThue(1000000) << endl;
  cout << tinhThue(1000000, 0.15) << endl;
  return 0;
}
Output
100000
150000
Hàm có tham số mặc định

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Biến cục bộ là biến được khai báo bên trong một khối lệnh (vòng lặp, hàm,...), chỉ được sử dụng 
bên trong phạm vi của khối lệnh đó, bịhủy sau khi khối lệnh kết thúc.
Biến toàn cục là biến được khai báo ngoài tất cảcác hàm, có thể sử dụng ởmọi nơi trong 
chương trình, tồn tại trong suốt thời gian chạy chương trình.
Biến cục bộ và biến toàn cục

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Biến a và n là biến cục bộ 
của hàm main
Biến a, n và res là biến cục 
bộ của hàm pow
Biến i là biến cục bộ của 
khối lệnh for
Biến cục bộ và biến toàn cục

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int pin = 100; 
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
Output
Muc pin ban dau: 100%
Pin con lai: 80%
Pin con lai: 65%
Biến pin là biến toàn cục của chương trình
Biến cục bộ và biến toàn cục

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int pin = 100; 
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
Output
Muc pin ban dau: 100%
Pin con lai: 80%
Pin con lai: 65%
Có thể gọi biến pin ở mọi nơi 
trong chương trình
Biến cục bộ và biến toàn cục

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Biến tham chiếu la  mo t tên khác (bí danh) cu a mo t biến đã tồn tại. No  không tạo ra bản sao, 
ma chung vùng nhớ với biến gốc.
Cú pháp khai báo biến tham chiếu la : 
<kiểu dữ liệu> &<tên biến tham chiếu> = <tên biến cần tham chiếu>;
int a = 66;
int r = a;
r la  bản sao cu a a, thay đo i gia  tri cu a r không la m thay đo i gia  tri cu a a.
int a = 66;
int &r = a;
r la  tham chiếu cu a a, thay đo i gia  tri cu a r cu ng la m thay đổi gia  tri cu a a.
Biến tham chiếu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Biến tham chiếu la  mo t tên khác (bí danh) cu a mo t biến đã tồn tại. No  không tạo ra bản sao, 
ma chung vùng nhớ với biến gốc.
Cú pháp khai báo biến tham chiếu la : 
<kiểu dữ liệu> &<tên biến tham chiếu> = <tên biến cần tham chiếu>;
int a = 66;
int r = a;
int a = 66;
int &r = a;
r += 2;
a có giá trị là 66;
r có giá trị là 68;
r += 2;
a có giá trị là 68;
r có giá trị là 68;
Biến tham chiếu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Truyền tham trị nghì a la  ha m nha n mo t bản sao cu a gia  tri đươ c truyền vào hàm. Thay đổi giá 
trị cu a bie n be n trong ha m không làm thay đổi giá trị của biến truyền vào hàm.
Truyền tham chiếu nghì a la  ha m nha n mo t tham chiếu đe n bie n truyền vào. Thay đổi giá trị cu a 
bie n be n trong ha m se làm thay đổi giá trị của biến truyền vào hàm.
Truyền tham trị và truyền tham chiếu trong hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Output
4 8
4 8
Truyền tham trị và truyền tham chiếu trong hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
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
Output
4 8
8 4
Truyền tham trị và truyền tham chiếu trong hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Gọi hàm truyền tham trị
#include <iostream>
using namespace std;
int tinhTongChuSo(int n) {
int sum = 0;
while (n != 0) {
sum += n % 10;
n /= 10;
}
return sum;
}
int main() {
int n = 642;
cout << tinhTongChuSo(n) << endl;
cout << n;
return 0;
}
Output
12
642
Gọi hàm: chép giá trị 642 của n trong main vào 
tham số n của hàm
Chỉ n của hàm thay đổi, cuối cùng là 0
n trong main vẫn là 642

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa gọi hàm truyền tham trị

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số chính phương
bool ktraSoChinhPhuong(int n) {
if (n < 0)
return false;
int k = sqrt(n);
return k * k == n;
}
Gán số thực cho biến kiểu int nên k chỉ lấy phần 
nguyên của căn bậc hai
Trả về true nếu k * k bằng n, ngược lại trảvềfalse
Hàm kiểm tra thường có kiểu trảvềlà bool, trảvềtrue nếu n thỏa điều kiện, ngược lại trảvềfalse.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số chính phương
#include <iostream>
#include <cmath>
using namespace std;
bool ktraSoChinhPhuong(int n) {
if (n < 0)
return false;
int k = sqrt(n);
return k * k == n;
}
int main() {
for (int n = 1; n <= 50; n++)
if (ktraSoChinhPhuong(n))
cout << n << ' ';
return 0;
}
Output
1 4 9 16 25 36 49
Khai báo thư viện cmath để dùng hàm sqrt
Gọi hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số nguyên tố
bool ktraSoNguyenTo(int n) {
if (n < 2)
return false;
for (int i = 2; i < n; i++)
if (n % i == 0)
return false;
return true;
}
Số nhỏ hơn 2 không phải sốnguyên tố
Gặp một ước của n thì trả về false, hàm dừng ngay
Hết vòng lặp mà không gặp ước nào thì n là 
sốnguyên tố
Khi gặp lệnh return, hàm kết thúc ngay và trảgiá trịvềnơi gọi hàm, vòng lặp đang chạy cũng dừng
theo. Vì vậy không cần biến snt như cách viết ởphần câu lệnh lặp.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số nguyên tố
#include <iostream>
using namespace std;
bool ktraSoNguyenTo(int n) {
if (n < 2)
return false;
for (int i = 2; i < n; i++)
if (n % i == 0)
return false;
return true;
}
int main() {
for (int n = 1; n <= 30; n++)
if (ktraSoNguyenTo(n))
cout << n << ' ';
return 0;
}
Output
2 3 5 7 11 13 17 19 23 29
Hàm trả về bool nên có thể đặt thẳng vào 
điều kiện của lệnh if

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số hoàn hảo
bool ktraSoHoanHao(int n) {
if (n < 1)
return false;
int sum = 0;
for (int i = 1; i < n; i++)
if (n % i == 0)
sum += i;
return sum == n;
}
Số hoàn hảo phải là sốnguyên dương
Cộng các ước của n trong đoạn [1, n – 1]
Trả về true nếu tổng các ước bằng n
Nếu thiếu lệnh if (n < 1), khi n bằng 0 thì vòng lặp không chạy, sum vẫn bằng 0 nên hàm trảvềtrue,
trong khi 0 không phải sốhoàn hảo.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm kiểm tra số hoàn hảo
#include <iostream>
using namespace std;
bool ktraSoHoanHao(int n) {
if (n < 1)
return false;
int sum = 0;
for (int i = 1; i < n; i++)
if (n % i == 0)
sum += i;
return sum == n;
}
int main() {
for (int n = 1; n <= 1000; n++)
if (ktraSoHoanHao(n))
cout << n << ' ';
return 0;
}
Output
6 28 496
Viết hàm một lần, gọi lại nhiều lần với các giá 
trị n khác nhau

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm tính ước chung lớn nhất
int uocChungLonNhat(int a, int b) {
while (b != 0) {
int r = a % b;
a = b;
b = r;
}
return a;
}
Lặp cho đến khi b bằng 0
Thay cặp (a, b) bằng cặp (b, a % b)
Khi b bằng 0, a là ước chung lớn nhất
Hàm vẫn đúng khi a hoặc b bằng 0, ví dụuocChungLonNhat(0, 9) trảvề9.

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Hàm tính ước chung lớn nhất
#include <iostream>
using namespace std;
int uocChungLonNhat(int a, int b) {
while (b != 0) {
int r = a % b;
a = b;
b = r;
}
return a;
}
int main() {
int a = 12, b = 18;
cout << uocChungLonNhat(a, b) << endl;
cout << a << ' ' << b;
return 0;
}
Output
6
12 18
a và b của hàm bịgán lại
a và b trong main vẫn là 12 và 18 vì hàm chỉ 
nhận bản sao (truyền tham trị)

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_061
Số lớn nhất
2
UEC_062
Ước chung và bội chung
3
UEC_063
Tính tổng chữ số
4
UEC_064
Dãy số nhị phân
5
UEC_065
Dãy số đặc biệt
6
UEC_066
Tìm số nguyên tố thứ n
7
UEC_067
Tìm số nguyên tố gần nhất
8
UEC_068
Tính tổ hợp
9
UEC_069
Xóa chữ số
10
UEC_070
Đếm cặp số nguyên tố
Bài tập trên trang UPCODER
