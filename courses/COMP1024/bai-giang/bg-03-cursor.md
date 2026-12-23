# Chương 3: Con trỏ (Cursor)

> Nguồn gốc: `Chuong-3-Cursor-2019.pdf` (29 trang)

## Trang 1

CÁC HỆ QUẢN TRỊ CSDL
ĐẠI HỌC SƯ PHẠM TP.HCM
KHOA CÔNG NGHỆ THÔNG TIN
Phiên bản 2019

## Trang 2

CHƯƠNG 
CHƯƠNG 3
3:
:
LẬP TRÌNH VỚI CURSOR
LẬP TRÌNH VỚI CURSOR

## Trang 3

Lập trình với con trỏ
Con trỏlà một đối tượng cơ sởdữliệu được
sửdụng bởi ứng dụng đểthao tác với các
hàng dữliệu thay vì các tập hợp dữliệu.
Con trỏđược dùng với Procedure và Trigger

## Trang 4

Lập trình với con trỏ
Với con trỏchúng ta có thể:
Cho phép định vịcác hàng chỉđịnh của tập kết quả.
Nhận vềmột hàng đơn hoặc tập hợp các hàng từvịtrí
hiện tại của tập kết quả.
Hỗtrợsửa đổi dữliệu của hàng ởvịtrí hiện tại trong tập
kết quả.
Hỗtrợnhiều cấp độquan sát đối với các thay đổi được tạo
ra bởi các người dùng khác trên các dữliêu của tập
kết quả.

## Trang 5

Quy trình xử lý con trỏ

## Trang 6

Tạo con trỏ
Lệnh DECLARE dùng để tạo một con trỏ. 
Nó chứa các lệnh SELECT để bao gồm các bản ghi từ bảng. 
Cú pháp:
DECLARE <Cursor_Name> CURSOR
FOR
<Select Statements>
[FOR UPDATE [OF Column_name[,….N]]]

## Trang 7

Tạo con trỏ
Cú pháp đầy đủ:
Cú pháp đầy đủ:
DECLARE <Cursor_Name> CURSOR
[LOCAL | GLOBAL]
[FORWARD ONLY | SCROLL]
[STATIC | KEYSET | DYNAMIC |FAST_FORWARD]
[READ_ONLY | SCROLL_LOCKS | OPTIMISTIC]
[TYPE_WARNING]
FOR <Select Statements>
[FOR UPDATE [OF Column_name[,….N]]]

## Trang 8

Trong đó
Phạm vi: [LOCAL | GLOBAL]
o
oLocal 
Local :chỉ sử dụng trong phạm vi khai báo(mặc định)
:chỉ sử dụng trong phạm vi khai báo(mặc định)
o
oGlobal :sử dụng chung cho cả kết 
Global :sử dụng chung cho cả kết nối
nối

Di chuyển: [FORWARD ONLY | SCROLL]
o
oForWard_Only :chỉ di chuyển một hướng từ trước ra 
ForWard_Only :chỉ di chuyển một hướng từ trước ra 
sau(mặc 
sau(mặc định)
định)
o
oScroll : di chuyển tùy ý
Scroll : di chuyển tùy ý

## Trang 9

Trong đó
Trạng thái: [STATIC | KEYSET | DYNAMIC]
o
oStatic
Static:
:dữ
dữliệu
liệutrên
trênCursor
Cursorkhông
khôngthay
thayđổi
đổimặt
mặtdù
dùdữ
dữ
liệu
liệutrong
trongbảng
bảngnguồn
nguồnthay
thayđổi
đổi(mặc
(mặcđịnh)
định)
o
oDynamic
Dynamic:
:dữ
dữliệu
liệutrên
trênCursor
Cursorsẽ
sẽthay
thayđổi
đổikhi
khidữ
dữliệu
liệu
trong
trongbảng
bảngnguồn
nguồnthay
thayđổi
đổi
o
oKeySet
KeySet:
:giống
giốngDynamic
Dynamicnhưng
nhưngchỉ
chỉthay
thayđổi
đổinhững
nhữngdòng
dòng
bị
bịcập
cậpnhật
nhật

## Trang 10

Trong đó
Xửlý [READ_ONLY | SCROLL_LOCKS]
o
oRead_Only
Read_Only:
:chỉ
chỉđọc(mặc
đọc(mặcđịnh)
định)
o
oScroll_Lock
Scroll_Lock:
:đọc/ghi
đọc/ghi
Câu lệnh
select :không chứa các mệnh đề
Into,Compute,Compute by
Danh sách cột cập nhật : là danh sách các cột
sẽthay đổi được

## Trang 11

Các bước sử dụng con trỏ
Mở con trỏ:
OPEN   <Cursor_name>
Duyệt và xử lý dữ liệu trong cursor :
FETCH <Cursor_name>
Đóng con trỏ:
CLOSE <Cursor_name>
Xoá các tham chiếu tới con trỏ:
DEALLOCATE <Cursor_name>

## Trang 12

Truy xuất và duyệt con trỏ
Cú pháp :
FETCH  Hướng di chuyển From Tên_biến_Cursor Into DSbiến
Ví dụ:
declare Cur_MatHang CurSor
for     select MaMH,tenmh from MatHang
open Cur_MatHang
declare @maMH char(4),@tenMH varchar(100)
while 0=0
begin
fetch next from Cur_MatHang into @maMH,@tenMH
if @@fetch_status<>0 break
print 'Mã mặt hàng :' + @maMH +' Tên mặt hàng :' + 
@tenMH
end
close Cur_MatHang
deallocate Cur_MatHang

## Trang 13

Truy xuất và duyệt con trỏ
FETCH FIRST: Truy xuất hàng đầu tiên.
FETCH NEXT: Truy xuất hàng tiếp theo hàng truy
xuất trước đó.
FETCH PRIOR: Truy xuất hàng trước hàng truy
xuất trước đó.
FETCH LAST: Truy xuất hàng cuối cùng.

## Trang 14

Truy xuất và duyệt con trỏ
FETCH ABSOLUTE n:
Di chuyển đến mẩu tin thứn tính từmẩu tin đầu tiên
o Nếu n là một sốnguyên dương, nó sẽtruy xuất n
hàng trong con trỏ.
o Nếu n là một sốnguyên âm, n hàng trước hàng cuối
cùng trong con trỏđược truy xuất.
o Nếu n bằng 0, không hàng nào được truy xuất.
o Ví dụ, FETCH Absolute 2 sẽhiển thịbản ghi thứhai
của một bảng.
FETCH RELATIVE n:
Di chuyển đến mẩu tin thứn tính từmẩu tin hiện hành
o Nếu n là sốâm, n hàng trước hàng truy xuất trước đó
được truy xuất.
o Nếu n bằng 0, hàng hiện tại được nhận về.

## Trang 15

Các biến toàn cục của lệnh FETCH
@@FETCH _STATUS: Biến này trảvềmột số
nguyên biễu diễn kết quảcủa lệnh truy xuất cuối
cùng của con trỏ.
o @@FETCH_STATUS nếu <>0 thất bại
o @@FETCH_STATUS nếu = 0 thành công
@@CURSOR_ROWS: Biến này trảvềtổng số
hàng hiện tại trong con trỏđang mở.

## Trang 16

Ví dụ tạo con trỏ

## Trang 17

Con trỏ (tt)
Một con trỏlà một đối tượng cơ sởdữliệu được
sửdụng bởi ứng dụng đểthao tác với các hàng
dữliệu thay vì các tập hợp dữliệu. Sửdụng con
trỏ, nhiều tác vụcó thểđược thực hiện theo
từng hàng trên tập kết quảmà có thểcần hoặc
không cần sựcó mặt của bảng gốc

## Trang 18

Con trỏ (tt)
Con trỏđược tạo bằng lệnh DECLARE. Đầu tiên con trỏ
được khai báo và tạo ra trong bộnhớ. Sau đó nó mới
được mở.
Lệnh OPEN mởcon trỏ. Việc nhận vềcác bản ghi từmột
con trỏđược gọi là fetching. Một người dùng chỉcó thể
nhận vềmột bản ghi tại một thời điểm.
Lệnh FETCH được sửdụng đểđọc các bản ghi từcon trỏ.

## Trang 19

Con trỏ (tt)
Ngầm định, 1 con trỏlà forward only. Nó có thểtruy xuất
tuần tựcác bản ghi từbản ghi đầu tiên đến bản ghi cuối
cùng. Nó không thểtruy xuất trực tiếp hàng thứ1 hoặc
hàng cuối cùng trong một bảng.
Khi 1 con trỏtạm thời không cần thiết, nó có thểđược đóng
bởi lệnh CLOSE.
Mỗi khi con trỏkhông được sửdụng, các tham chiếu đến nó
nên được loại bỏbằng lệnh DEALLOCATE

## Trang 20

STORED PROCEDURE
STORED PROCEDURE

## Trang 21

Stored Procedure
Cho phép lập trình theo hướng Module
Thực thi nhanh hơn, giảm được việc chiếm dụng đường
truyền mạng
Bảo mật
Xửlý các chức năng và chia sẽvới các ứng dụng khác

## Trang 22

Cú pháp:
CREATE PROCEDURE proc_name
AS
BEGIN
sql_statement1
sql_statement2
END
Stored Procedure

## Trang 23

Stored Procedure Syntax

## Trang 24

Ví dụ 1 – SP không tham số
CREATE PROCEDURE  sp_XemDSSV
AS
BEGIN
PRINT N‘DANH SÁCH SINH VIÊN’
SELECT MSSV, HoLot, Ten, NgaySinh, 
NoiSinh, DiaChi
FROM SinhVien
END

## Trang 25

Ví dụ 2 – SP có tham số
CREATE PROCEDURE  sp_XemSV
@MaSV nvarchar(11)
AS
BEGIN
PRINT N‘SINH VIÊN’
SELECT HoLot, Ten, NgaySinh, 
NoiSinh, DiaChi
FROM SinhVien
WHERE MSSV = @MaSV
END

## Trang 26

• Cú pháp:
sp_helptext proc_name
Ví dụ:
• Mở Query Analyzer, gõ:
sp_helptext sp_XemDSSV
sp_helptext sp_XemSV
• Kiểm tra chính tả, nội dung procedure.
Xem nội dung SP

## Trang 27

•
Cú pháp:
EXECUTE proc_name danh_sách_tham_số
hoặc 
EXEC proc_name danh_sách_tham_số
hoặc
proc_name danh_sách_tham_số
//Mỗi tham số các nhau một dấu phẩy
Gọi Stored Procedure

## Trang 28

•
Mở Query Analyzer, gõ:
EXECUTE sp_XemDSSV
EXECUTE sp_XemSV  ‘K29.103.010’
hoặc
EXEC sp_XemDSSV
EXEC sp_XemSV  ‘K29.103.010’
hoặc
sp_XemDSSV
sp_XemSV  ‘K29.103.010’
•
Bấm F5 để thực thi
Ví dụ
