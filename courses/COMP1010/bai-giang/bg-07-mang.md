# Chương 7: Mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mảng là một tập hợp các phần tửcó cùng kiểu dữliệu, được lưu trữliên tiếp trong bộnhớvà
được truy cập bằng chỉsố.
Khai báo mảng một chiều: <kiểu dữ liệu> <tên mảng>[<số phần tử>]; 
Khai báo mảng hai chiều: <kiểu dữ liệu> <tên mảng>[<số hàng>][<số cột>]; 
int a[10];
Khai báo mảng a kiểu int có 10 phần tử
Chỉ số
0
1
2
3
4
5
6
7
8
9
a
Mảng có n phần tử thì chỉ số sẽ bắt đầu từ0 đến n – 1
Mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mảng là một tập hợp các phần tửcó cùng kiểu dữliệu, được lưu trữliên tiếp trong bộnhớvà
được truy cập bằng chỉsố.
Khai báo mảng một chiều: <kiểu dữ liệu> <tên mảng>[<số phần tử>]; 
Khai báo mảng hai chiều: <kiểu dữ liệu> <tên mảng>[<số hàng>][<số cột>]; 
int a[] = {3, 4, 5};
Khai báo mảng a kiểu int có 3 phần tử là 3, 4 và 5 
Chỉ số
0
1
2
a
3
4
5
Mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mảng là một tập hợp các phần tửcó cùng kiểu dữliệu, được lưu trữliên tiếp trong bộnhớvà
được truy cập bằng chỉsố.
Khai báo mảng một chiều: <kiểu dữ liệu> <tên mảng>[<số phần tử>]; 
Khai báo mảng hai chiều: <kiểu dữ liệu> <tên mảng>[<số hàng>][<số cột>]; 
int a[10] = {3, 4, 5};
mảng a có 10 phần tử,  3 phần tử đầu tiên là 3, 4 và 5
Chỉ số
0
1
2
3
4
5
6
7
8
9
a
3
4
5
0
0
0
0
0
0
0
Mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int a[5][5];
Mảng 2 chiều có 5 hàng và 5 cột
Chỉ số
0
1
2
3
4
5
0
1
2
3
4
5
Khai báo mảng 2 chiều

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int a[10] = {3, 4, 5};
  cout << a[0] << endl;
  cout << a[1] << endl;
  cout << a[2] << endl;
  return 0;
}
Output
3
4
5
Chỉ số
0
1
2
3
4
5
6
7
8
9
a
3
4
5
0
0
0
0
0
0
0
Truy cập mảng một chiều: <tên mảng>[<chỉ số>] 
Truy cập mảng hai chiều: <tên mảng>[<chỉ số hàng>][<chỉ số cột>] 
Truy cập phần tử trong mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int a[10] = {3, 4, 5};
  a[3] = a[0] + a[1] + a[2];
  cout << a[3];
  return 0;
}
Output
12
Chỉ số
0
1
2
3
4
5
6
7
8
9
a
3
4
5
12
0
0
0
0
0
0
Truy cập mảng một chiều: <tên mảng>[<chỉ số>] 
Truy cập mảng hai chiều: <tên mảng>[<chỉ số hàng>][<chỉ số cột>] 
Truy cập phần tử trong mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Mảng ký tự dùng để lưu dãy ký tự giống như kiểu string. Mảng char là một dãy các ký tựđược
lưu liền nhau trong bộnhớ, kết thúc bằng ký tựđặc biệt '\0' (null character) đểbáo hiệu hết
chuỗi.
char c[10];
Khai báo mảng c lưu được 9 ký tự từ c[0] đến c[8], c[9] là vị trí 
dành cho ký tự '\0' 
Mảng ký tự

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
char c[] = {'H', 'C', 'M', 'U', 'E', '\0'};
Chỉ số
0
1
2
3
4
5
c
'H'
'C'
'M'
'U'
'E'
'\0'
char c[] = "HCMUE";
Chỉ số
0
1
2
3
4
5
c
'H'
'C'
'M'
'U'
'E'
'\0'
Khai báo mảng ký tự

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int a[n];
for (int i = 0; i < n; i++) {
  // Hành động với a[i]
}
cin >> a[i];
cout << a[i] << ' ';
sum += a[i];
ans = max(ans, a[i]);
Nhập mảng
Xuất mảng
Tính tổng các phần tử trong mảng
Tìm phần tử lớn nhất trong mảng
...
Duyệt mảng một chiều

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
int a[n][m];
for (int i = 0; i < n; i++) {
  for (int j = 0; j < m; j++) {
    // Hành động với a[i][j]
  }
}
j
i
0
1
2
...
m
0
1
2
...
n
Duyệt mảng hai chiều

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
  }
  return 0;
}
Nhập số lượng phần tử 
Khai báo mảng
Nhập giá trị cho từng phần tử
Xuất giá trị từng phần tử ra màn hình
Ví dụ nhập xuất mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
  }
  return 0;
}
Output
1 2 3 4 5
Input
5
1 2 3 4 5
Ví dụ nhập xuất mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = n - 1; i >= 0; i--) {
    cout << a[i] << ' ';
  }
  return 0;
}
Output
5 4 3 2 1
Input
5
1 2 3 4 5
Nếu không cho biết trước n?
Ví dụ nhập xuất mảng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int a[100], n = 0;
  
  while (cin >> a[n]) {
    n += 1;
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
  }
  return 0;
}
Output
1 2 3 4 5
Input
1 2 3 4 5
Nhập đến khi gặp -1 thì dừng?
Ví dụ nhập xuất mảng không biết trước số lượng phần tử

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa nhập mảng không biết trước số lượng phần tử

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
int main() {
  int x, a[100], n = 0;
  
  while (cin >> x && x != -1) {
    a[n] = x;
    n += 1;
  }
  for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
  }
  return 0;
}
Output
1 2 3 4 5 6 7 
Input
1 2 3 4 5 6 7 -1 8 9 10
Ví dụ nhập xuất mảng không biết trước số lượng phần tử

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa nhập mảng đến khi gặp -1 thì dừng

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Khi gọi hàm và truyền mảng, thực chất là đang truyền địa chỉđầu tiên của mảng (tức là truyền
tham chiếu kiểu con trỏ).
void xuatMang(int a[], int n) {
  for (int i = 0; i < n; i++)
    cout << a[i] << ' ';
}
int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++)
    cin >> a[i];
  xuatMang(a, n);
  return 0;
}
Sử dụng mảng làm tham số
Gọi hàm
Khi truyền mảng vào hàm, chỉ truyền tên mảng.
Cần truyền thêm số lượng phần tử vào hàm.
Sử dụng mảng làm tham số trong hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
#include <iostream>
using namespace std;
void nhanHai(int a[], int n) {
  for (int i = 0; i < n; i++)
    a[i] *= 2;
}
int main() {
  int a[] = {3, 7, 4, 1, 5};
  int n = sizeof(a) / sizeof(int);
  
  nhanHai(a, n);
  for (int i = 0; i < n; i++)
    cout << a[i] << ' ';
  return 0;
}
Output
6 14 8 2 10
Khi truyền mảng, bất kỳthay đổi nào trên mảng
trong hàm cũng ảnh hưởng đến mảng gốc.
Tổng số byte của mảng chia cho số byte của 1 
phần tử kết quả là số phần tử của mảng.
Sử dụng mảng làm tham số trong hàm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Kỹthuật dùng mảng phụlà một kỹthuật thường được dùng trong các bài toán vềmảng, đếm,
tìm kiếm, kiểm tra trùng, v.v.
Mảng phụ la mo t mảng khác đươ c du ng hỗtrợxửlý mảng chính. Ma ng phu thươ ng du ng đe :
- Đe m so  la n xua t hie n.
- Đa nh da u pha n tư  đa  xua t hie n.
- Lưu tra ng tha i: đa tha m, đa xư ly , v.v.
Kỹ thuật dùng mảng phụ

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
false
false
false
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
Duyệt từng phần tử a[i].
Dùng mảng phụ mark[] để đánh dấu xem số a[i] đã xuất hiện chưa.
Nếu chưa thì in ra, rồi đánh dấu đã gặp (mark[a[i]] = true).
Nếu rồi thì bỏ qua.
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
false
false
false
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[0] là 3
mark[a[0]] là mark[3]
3
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
false
false
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[0] là 3
mark[3] = true
3
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
false
false
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[1] là 1
mark[1]
3
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
false
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[1] là 1
mark[1] = true
3 1
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
false
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[2] là 3
mark[3]
3 1
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
false
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[3] là 2
mark[2]
3 1
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
true
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[3] là 2
mark[2] = true
3 1 2
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
true
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[4] là 1
mark[1]
3 1 2
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
true
true
false
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[5] là 4
mark[4]
3 1 2
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
true
true
true
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
a[5] là 4
mark[4] = true
3 1 2 4
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], in ra các sốkhông trùng lặp theo thứtựxuất hiện?
Chỉ số
0
1
2
3
4
5
a
3
1
3
2
1
4
Chỉ số
0
1
2
3
4
5
mark
false
true
true
true
true
false
Output
for (int i = 0; i < n; i++) {
  if (mark[a[i]] == false) {
    cout << a[i] << ' ';
    mark[a[i]] = true;
  }
}
3 1 2 4
Dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa dạng bài mảng đánh dấu

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
0
0
0
0
0
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Duyệt từng phần tử a[i].
Dùng mảng phụ cnt[] để đếm số lần a[i] xuất hiện.
Duyệt mảng phụ cnt[] để in ra những phần tử có số lần xuất hiện > 0.
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
0
0
1
0
0
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[0] là 3
cnt[a[0]]++ là cnt[3]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
1
0
1
0
0
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[1] là 1
cnt[1]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
1
0
2
0
0
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[2] là 3
cnt[3]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
1
0
2
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[3] là 5
cnt[5]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
2
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[4] là 1
cnt[1]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
a[5] là 3
cnt[3]++
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[0]
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[1]
1 : 2 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[2]
1 : 2 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[3]
1 : 2 lan
3 : 3 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[4]
1 : 2 lan
3 : 3 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
cnt[5]
1 : 2 lan
3 : 3 lan
5 : 1 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Chỉ số
0
1
2
3
4
5
a
3
1
3
5
1
3
Chỉ số
0
1
2
3
4
5
cnt
0
2
0
3
0
1
Output
for (int i = 0; i < n; i++)
cnt[a[i]]++;
for (int i = 0; i < m; i++) {
if (cnt[i] > 0) {
cout << i << " : ";
cout << cnt[i] << " lan\n"; 
}
}
Bài toán: Cho mảng a[], hãy đếm sốlần mỗi phần tửxuất hiện và in theo thứtựtăng dần giá trị?
1 : 2 lan
3 : 3 lan
5 : 1 lan
Dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
Minh họa dạng bài mảng đếm

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
1
UEC_071
Nhập xuất mảng
2
UEC_072
Phần tử lớn nhất và nhỏ nhất
3
UEC_073
Thay đổi số chẵn trong mảng
4
UEC_074
Tổng phần tử là số lẻ
5
UEC_075
Đường chéo chính phụ
6
UEC_076
Tính trung bình mảng
7
UEC_077
Mảng số đặc biệt
8
UEC_078
Tìm phần tử bằng với x
9
UEC_079
Tìm chỉ số đầu tiên
10
UEC_080
Tìm chỉ số cuối cùng
Bài tập trên trang UPCODER

Lập trình cơ bản, 2026 - 2027
Nguyễn Ngọc Phú Tỷ
STT
Mã bài
Tên bài
11
UEC_081
Kiểm tra mảng tăng dần
12
UEC_082
Kiểm tra mảng đối xứng
13
UEC_083
Đếm tần số xuất hiện
14
UEC_084
In phần tử không trùng lặp
15
UEC_085
Đếm cặp phần tử có tổng bằng x
16
UEC_086
Gộp hai mảng
17
UEC_087
Tổng hai mảng
18
UEC_088
Mảng xoay vòng
19
UEC_089
Chèn phần tử ở vị trí k
20
UEC_090
Xóa phần tử ở vị trí k
Bài tập trên trang UPCODER
