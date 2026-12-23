# Chương 2: Tổ chức lưu trữ

> Nguồn gốc: `Chuong-2-To-chuc-luu-tru-2019.pdf` (67 trang)

## Trang 1

HỆ QUẢN TRỊ CSDL
ĐẠI HỌC SƯ PHẠM TP.HCM
KHOA CÔNG NGHỆ THÔNG TIN
Phiên bản 2019

## Trang 2

Nội dung học phần
Chương 1. TỔNG QUAN 
Chương 2. TỔ CHỨC LƯU TRỮ
Chương 3. TỐI ƯU TRUY VẤN 
Chương 4. LẬP TRÌNH VỚI CURSORS 
Chương 5. XỬ LÝ TRUY XUẤT ĐỒNG THỜI

## Trang 3

HỆ QUẢN TRỊ CSDL
CHƯƠNG 2: 
CHƯƠNG 2: TỔ CHỨC LƯU TRỮ

## Trang 4

Chương 2. TỔ CHỨC LƯU TRỮ
1
1.
.Tổ
Tổchức
chứcCSDL
CSDL
2
2.
.Chỉ
Chỉmục
mục(Index)
(Index)
3
3.
.Triggers
Triggers

## Trang 5

1. Tổ chức CSDL 
1. Tổ chức CSDL 
1
1.
.1
1Tổ
Tổchức
chứctập
tậptin
tin
1
1.
.2
2Tổ
Tổchức
chứcmẩu
mẩutin
tin
1
1.
.3
3Tổ
Tổchức
chứctập
tậptin
tingồm
gồmcác
cácmẩu
mẩutin
tinkhông
khôngsắp
sắpthứ
thứtự
tự
(Heap
(HeapFile)
File)
1
1.
.4
4Tổ
Tổchức
chứctập
tậptin
tingồm
gồmcác
cácmẩu
mẩutin
tincó
cósắp
sắpthứ
thứtự
tự
(Sorted
(SortedFile)
File)
1
1.
.5
5SAN
SAN(Storage
(StorageArea
AreaNetwork)
Network)
1 1. .6 6RAID RAID(Redundant (RedundantArrays Arraysof ofIndependent IndependentDisks) Disks)

## Trang 6

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin

Những
Nhữngdạng
dạnglưu
lưutrữ
trữ:
:

Primary 
Primary storage
storage

Secondary 
Secondary storage
storage

## Trang 7

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Primary 
Primary storage
storage
o Là dạng lưu trữmà CPU có thểthao tác trực
tiếp được.
o Ví dụ:
o bộnhớchính của máy tính,
o bộnhớđuợc sửdụng cho cache
o Tốc dộtruy cập nhanh nhưng có giới hạn về
khảnăng lưu trữ, giá thành cao

## Trang 8

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Secondary
Secondarystorage
storage
Là dạng lưu trữmà CPU không thểthao tác trực
tiếp đuợc (dữliệu phải được chuyển vào primary
storage)
o Ví dụ: đĩa từ, đĩa quang, băng từ
o Tốc độtruy cập chậm hơn so với primary
storage
o Khảnăng lưu trữcao hơn, giá thành thấp hơn

## Trang 9

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Các dạng tổ chức bộ 
Các dạng tổ chức bộ nhớ 
nhớ -
-Primary storage
Primary storage
static RAM (Random Access Memory)
static RAM (Random Access Memory)
o Bộnhớtruy cập ngẫu nhiên (thời gian để
đọc/ghi các ô nhớlà như nhau)
o Bộnhớcho phép đọc ghi (các dữliệu bịthay
đổi hay đang sửdụng)
o Dữliệu trên RAM sẽbịmất khi mất điện.

## Trang 10

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Các dạng tổ chức bộ 
Các dạng tổ chức bộ nhớ 
nhớ -
-Primary storage
Primary storage
Cache memory
Cache memory
o Chính là RAM nhưng lưu dữ liệu của những 
lần đọc truớc đó
o Khi chương trình cần đọc dữ liệu thì có thể 
đọc trong cache => việc thực thi chương trình 
sẽ nhanh.

## Trang 11

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Các 
Các dạng tổ chức bộ 
dạng tổ chức bộ nhớ 
nhớ -
-Primary storage
Primary storage
DRAM (dynamic RAM)
DRAM (dynamic RAM)
o Là vùng làm việc chính cho CPU 
(main memory)
o Lưu trữ các chương trình và dữ liệu
o Tốc dộ truy cập chậm hon so với RAM nhưng 
giá thành lại rẻ hon

## Trang 12

1.1 Tổ chức tập tin
1.1 Tổ chức tập tin
Các 
Các dạng tổ 
dạng tổ chức đĩa
chức đĩa(Secondary storage)
(Secondary storage)
Gồm các loại
o CD-ROM (Compact Disk Read Only)
o Ðĩa quang (optical disk)
o Ðĩa từ (magnetic disk)
o Băng từ (magnetic tape)

## Trang 13

1.2  Tổ chức mẩu tin
Người thiết kế, cài đặt và quản trị:
o Phải nắm được các kỹthuật tổchức lưu trữ
o Biết được ưu và khuyết điểm của các kỹthuật này
CSDL được tổchức vật lý
o Là các tập tin chứa các mẩu tin (files of records)
o Mỗi mẩu tin được xem là một thực thể
o Ví dụ: mỗi mẫu tin là một sinh viên, có các thuộc
tính như mã số, họtên, địa chỉ…

## Trang 14

1.2  Tổ chức mẩu tin
Mẩu tin và kiểu mẩu tin là gì ?
o Mẩu tin là 1 thực thểvà có các truờng dữliệu (field)
o Mỗi truờng đều có kiểu dữliệu
o Các kiểu dữliệu cơ sởnhư chuỗi, số, ngày, luận lý
o Các kiểu dữliệu đặc biệt như hình ảnh, âm thanh,
phim, …
o Tập hợp tất cảcác tên truờng cùng với kiểu dữliệu
của nó đuợc gọi là kiểu mẩu tin.

## Trang 15

1.2  Tổ chức mẩu tin
Ví dụmột mẩu tin
sinh viên Trần Sơn Hải
Mã số 
A001
Họ và Tên 
Trần Sơn Hải
Ngày sinh 
09/04/1981
Giới tính 
Nam
Ðịa chỉ 
46 Tân Hải
Số diện thoại 
0903080808
Học bổng 
8.400.000

## Trang 16

1.2  Tổ chức mẩu tin
Ví dụmột kiểu mẩu tin
structure SINH_VIEN
{
string ma_so;
string ho_ten;
date 
ngay_sinh;
boolean gioi_tinh;
date 
ngay_sinh;
string dia_chi;
string dien_thoai;
real 
hoc_bong;
}

## Trang 17

1.2  Tổ chức mẩu tin

Trong
Trongmột
mộttập
tậptin,
tin,nếu
nếukích
kíchthuớc
thuớctất
tấtcả
cả
mẩu
mẩutin
tinđ
đều
ềunhư
nhưnhau
nhauthì
thìgọi
gọilà
làmẩu
mẩutin
tin
có
cóchiều
chiềudài
dàicố
cốđịnh
định.
.

Nguợc
Nguợclại
lạithì
thìgọi
gọilà
làmẩu
mẩutin
tincó
cóchiều
chiềudài
dài
thay
thayđổi
đổi

## Trang 18

1.2  Tổ chức mẩu tin
Ví dụ mẩu tin có chiều dài cố dịnh

## Trang 19

1.2  Tổ chức mẩu tin
Ví dụ mẩu tin có chiều dài thay dổi

## Trang 20

1.2  Tổ chức mẩu tin
LƯU TRỮ CÁC MẨU TIN TRONG CÁC KHỐI
Khối  (Block)
o Là đơn vịdữliệu đuợc sửdụng đểchuyển đổi dữliệu giữa
đĩa và bộnhớ. Ví dụ: khối có kích thuớc 8 Kbyte
o Các mẩu tin trong tập tin sẽđược luu trữtrong các khối của
đĩa (disk block)
o
Một khối có thểlưu trữđược nhiều mẩu tin (khi kích thuớc
của khối lớn hơn kích thuớc của mẩu tin)

## Trang 21

1.2  Tổ chức mẩu tin
LƯU TRỮ CÁC MẨU TIN TRONG CÁC KHỐI
CÓ PHÂN CHIA
o Các mẩu tin có thểđược lưu trên nhiều khối
o Nếu B là kích thuớc khối (theo byte) và R là kích
thuớc mẩu tin (chiều dài mẩu tin cốdịnh). Và B>=R
thì:
o Khối cho phép chứa đến B/R mẩu tin. Nếu B/R có
phần dư khác 0 thì phải cấp thêm không gian sử
dụng cho phần du này (cấp thêm khối mới)
o Nếu chiều dài mẩu tin thay đổi thì có thểlưu trữ
phân chia hoặc không phân chia.

## Trang 22

1.2  Tổ chức mẩu tin
LƯU TRỮ CÁC MẨU TIN TRONG CÁC KHỐI
CÓ PHÂN CHIA
o Mẩu tin sẽlưu trên một khối và phần còn lại đuợc
lưu trên một khối khác
o Cuối khối thứnhất sẽcó một con trỏ(pointer) trỏ
đến địa chỉcủa khối tiếp theo
o Nếu kích thuớc của các mẩu tin lớn thì việc lưu trữ
có phân chia sẽtiết kiệm được các không gian sử
dụng của khối.

## Trang 23

1.2  Tổ chức mẩu tin
LƯU TRỮ CÁC MẨU TIN TRONG CÁC KHỐI
KHÔNG PHÂN CHIA
o Khi các mẩu tin không cho phép phân chia trên các khối
o Nếu chiều dài mẩu tin cốđịnh và B˃R thì các mẩu tin sẽ
được lưu trong một khối và có một địa chỉbắt đầu.
o Ðịa chỉbắt dầu này được tính như sau:
Gọi B là kích thuớc của khối
Gọi R là kích thuớc của mẩu tin
Vậy N = B/R là số mẩu tin chứa trong khối
Nếu F là tổng số mẩu tin thì số khối cần M = F/N
Các khối dánh số thứ tự từ 0 dến M-1
Mẩu tin thứ I sẽ có dịa chỉ: I div N + I mod N

## Trang 24

1.2  Tổ chức mẩu tin
Ví dụ lưu trữ các mẩu tin trong khối
không phân chia

## Trang 25

1.2  Tổ chức mẩu tin
Ví dụ lưu trữ các mẩu tin trong các khối
có phân chia

## Trang 26

1.2  Tổ chức mẩu tin
Các dạng cấp phát khối
Cấp phát liên tục
Cấp phát liên tục
o Các khối trên đĩa sẽ được cấp phát liền kề nhau
o Ưu diểm: khi đọc toàn bộ tập tin sẽ đọc rất nhanh
o Khuyết điểm: gặp khó khăn trong việc tăng kích 
thuớc tập tin

## Trang 27

Các dạng cấp phát khối
Cấp phát liên kết
Cấp phát liên kết
o Mỗi khối sẽcó một con trỏ, trỏđến khối tiếp theo
o Ưu diểm: dễdàng trong việc tăng truởng kích
thuớc tập tin
o Khuyết diểm: khi đọc toàn bộtập tin sẽchậm.

## Trang 28

Các dạng cấp phát khối
Cấp phát xâu (cluster)
Cấp phát xâu (cluster)
o Là một xâu các khối, còn duợc gọi là file
segment hoặc file extend
o Các khối cấp phát có thểliền kềnhau hoặc liên
kết nhau

## Trang 29

Ví dụ: Tổ chức lưu trữ  - SQL Server
Bộ phận quản lý tập tin
.mdf
: meta data file
.ldf
: log data file
.bak
: bakup data file
Bộ phận quản lý đĩa
Bộ phận quản lý dữ liệu vật lý

## Trang 30

Ví dụ: Tổ Chức Vật Lý - SQL Server
Dữ liệu trong CSDL được tổ chức thành 
các thành phần (Component) logic cho 
user sử dụng như: Table, View….
Dữ liệu vật lý có thể lưu trên nhiều file hay 
nhiều ổ đĩa.
Người dùng (trừ các DBA) chỉ làm việc 
trên các thành phần logic của SQL Server.

## Trang 31

1.2  Tổ chức mẩu tin
File header:
Là thông tin mô tảcho tập tin. Bao gồm:
o Địa chỉcác khối lưu trữtrên đĩa.
o Mô tảđịnh các định dạng bản ghi như
kích
thước
các
trường,
thứ
tự
các
trường.

## Trang 32

1.2  Tổ chức mẩu tin
File header:
Khi tìm kiếm mẩu tin:
o Một hoặc nhiều khối được đọc vào bộđệm của bộnhớ
chính
o Chương trình thực hiện việc tìm kiếm trên bộnhớchính
o Nếu mẩu tin vẫn chưa tìm thấy các khối tiếp tục được
đọc vào bộnhớchính
o Việc tìm kiếm sẽchấm dứt khi đã tìm thấy mẩu tin hoặc
không tìm thấy mẩu tin nào trong tập tin
o Tập tin càng lớn thì thời gian tìm kiếm sẽcàng lâu

## Trang 33

1.2  Tổ chức mẩu tin
Một quan hệlà tập các bản ghi. Với một tập các bản ghi, vấn
đềlà làm sao đểtổchức chúng trong 1 file.
Tổchức Heap File: Một bản ghi được lưu bất kỳtrong file.
Không có thứtựcủa các bản ghi. Thông thuờng một file
lưu một quan hệ.
Tổchức Sorted File: Các bản ghi được tổchức tuần tự
theo giá trịcủa một khóa tìm kiếm (search key) trong mỗi
bản ghi.
Tổchức tệp tin băm: Sửdụng hàm băm tính toán trên một
sốthuộc tính của bản ghi và dùng kết quảđó đểxác định
khối đĩa mà bản ghi đuợc lưu trữ.

## Trang 34

1.3 TC tập tin gồm các mẩu tin không sắp thứ tự
1.3 TC tập tin gồm các mẩu tin không sắp thứ tự

(
(Heap File
Heap File):
):
o Là kiểu tổchức file đơn giản nhất
o Các bản ghi không được sắp xếp thứtự.
o Việc thêm mới một bản ghi là đơn giản:
o Tìm khối đĩa cuối cùng của file, sao chép khối đĩa
vào bộđệm, thêm mới bản ghi rồi ghi lại vào đĩa.
o Ðịa chỉcủa khối đĩa cuối cùng đuợc cập nhật lại
vào file header.

## Trang 35

1.3 TC tập tin gồm các mẩu tin không sắp thứ tự
1.3 TC tập tin gồm các mẩu tin không sắp thứ tự

(
(Heap File
Heap File):
):
o Sửa mẩu tin:
o Xóa mẩu tin cũ và thêm mẩu tin mới.
o Xóa mẩu tin:
o Định vịkhối chứa mẩu tin muốn xóa, đọc vào bộ
đệm, xóa mẩu tin này trong khối, ghi khối trởlại
đĩa.
Nếu xóa nhiều mẩu tin thì có thểbịphân mảnh
=> giải pháp là chỉđánh dấu xóa

## Trang 36

1.3 TC tập tin gồm các mẩu tin không sắp thứ tự
1.3 TC tập tin gồm các mẩu tin không sắp thứ tự

(
(Heap File
Heap File)
)
o Do các bản ghi trong file không đuợc sắp xếp theo
thứtựnên khi tìm kiếm phải sửdụng phương pháp
tìm kiếm tuần tự: Ðọc lần luợt từng khối đĩa vào bộ
nhớchính rồi tiến hành tìm kiếm các bản ghi.

Như
Nhưvậy
vậynếu
nếufile
filegồm
gồmb
bkhối
khốiđĩa
đĩathì
thìthời
thờigian
giantìm
tìm
kiếm
kiếmtrung
trungbình
bìnhsẽ
sẽlà
làn/
n/2
2.
.

## Trang 37

1.4 Tổ chức tập tin gồm các mẩu tin có sắp thứ tự

(Sorted
(SortedFile)
File)
o Các mẫu tin được sắp thứtựtheo giá trịcủa
một hoặc nhiều trường.
o Nếu trường sắp thứtựlà trường khóa thì gọi là
khóa sắp thứtự(giá trịphải duy nhất)
o Tổchức tập tin có sắp thứtựcòn gọi là tập tin
tuần tự

## Trang 38

1.4 Tổ chức tập tin gồm các mẩu tin có sắp thứ tự

(Sorted
(SortedFile)
File)
o Thuận lợi vềtìm kiếm, có thểtìm mẩu tin nhanh
bằng phương pháp tìm nhịphân.
o Khi thêm mẫu tin:
o Phải xác định vịtrí thích hợp cho mẩu tin mới.
o Cách 1: khai báo dư vùng không gian trống
o Cách 2: thêm mẩu tin mới vào tập tin phụ

## Trang 39

1.4 Tổ chức tập tin gồm các mẩu tin có sắp thứ tự

(Sorted
(SortedFile)
File)
o Khi sửa mẫu tin:
o Nếu sửa các giá trịcủa trường khóa, gồm hai thao tác:
xóa mẩu tin cũ và thêm mẩu tin mới
=> hạn chếviệc sửa các giá trịcủa trường khóa
o Khi xóa mẫu tin:
o Nếu xóa nhiều mẩu tin có thểdẫn đến việc phân mảnh
=> giải pháp là chỉđánh dấu xóa

## Trang 40

1.5 SAN (Storage Area Network)
1.5 SAN (Storage Area Network)
SANs Là một mạng được thiết kếcho việc
thêm các thiết bịlưu trữcho máy chủmột
cách dễdàng như: Disk Array Controllers,
hay Tape Libraries.
SANs được thiết kếdễdàng cho tận dụng
các tính năng lưu trữ, cho phép nhiều máy
chủcùng chia sẻmột thiết bịlưu trữ.

## Trang 41

1.5 SAN (Storage Area Network)
1.5 SAN (Storage Area Network)
Ví dụ:
StarWind iSCSI SAN Solution 
for Microsoft SQL Server

## Trang 42

1.5 SAN (Storage Area Network)
1.5 SAN (Storage Area Network)
Lợi ích khi sử dụng SANs
o
oDễ
Dễdàng
dàngquản
quảnlý,
lý,chia
chiasẻ
sẻ,
,mở
mởrộng
rộngkhả
khảthông
thôngqua
qua
quá
quátrình
trìnhthêm
thêmcác
cácthiết
thiếtbị
bịlưu
lưutrữ
trữvào
vàomạng
mạngmà
mà
không
khôngphải
phảithay
thayđổi
đổimáy
máychủ
chủhay
haycác
cácthiết
thiếtbị
bịlưu
lưu
trữ
trữ.
.
o
oSANs
SANscho
chophép
phépnhiều
nhiềumáy
máychủ
chủcùng
cùngchia
chiasẻ
sẻmột
một
thiết
thiếtbị
bịlưu
lưutrữ
trữ.
.
o
oSAN
SANs
scho
chophép
phépthay
thaycác
cácmáy
máychủ
chủbị
bịkhi
khiđang
đangsử
sử
dụng
dụngkhông
khônghề
hềảnh
ảnhhưởng
hưởngdữ
dữliệu
liệu.
.
o
oSAN
SANs
scung
cungcấp
cấpgiải
giảipháp
phápkhôi
khôiphục
phụcdữ
dữliệu
liệumột
một
cách
cáchnhanh
nhanhchóng
chóng.
.

## Trang 43

1.6 RAID (Redundant Arrays of Independent Disks)
Ban đầu, RAID được sửdụng như một giải
pháp phòng hộ:
o
onó
nócho
chophép
phépghi
ghidữ
dữliệu
liệulên
lênnhiều
nhiềuđĩa
đĩacứng
cứng
cùng
cùnglúc
lúc.
.
Vềsau, RAID đã có nhiều biến thể:
o
ođảm
đảmbảo
bảoan
antoàn
toàndữ
dữliệu
liệu
o
og
giúp
iúpgia
giatăng
tăngđáng
đángkể
kểtốc
tốcđộ
độtruy
truyxuất
xuấtdữ
dữ
liệu liệutừtừđĩa đĩacứng cứng. .

## Trang 44

1.6 RAID (Redundant Arrays of Independent Disks)
o Cần ít nhất hai ổcứng.
o Dữliệu được ghi thành nhiều
phần trên nhiều ổđĩa (Striping)
o Ưu điểm: tăng tốc độđọc/ghi.
o Khuyết điểm: kém an toàn, nếu
có một đĩa bịhư thì không
phục hồi lại được dữliệu.

## Trang 45

1.6 RAID (Redundant Arrays of Independent Disks)
o Cần ít nhất 2 đĩa cứng
o Dữliệu được ghi giống như nhau
trên cả2 đĩa (mirroring)
o Ưu điểm: độan toàn cao, nếu có 1
đĩa bịhư thì dữliệu vẫn
tồn tại ở
đĩa còn lại
o Khuyết
điểm:
hiệu
năng
tốc
độ
không phải là yếu tốhàng đầu

## Trang 46

1.6 RAID (Redundant Arrays of Independent Disks)
o Cần ít nhất 3 ổcứng trởlên
o Dữliệu và bản sao lưu được chia lên tất cảcác ổcứng.
o Dữliệu đươc ghi thành các phần trên các đĩa (striping)
(
(-
-1
1đĩa
đĩaghi
ghip
parity)
arity)
o RAID 5 vừa đảm bảo cải thiện tốc độ, vừa giữđược độ
an toàn.

## Trang 47

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Chỉmục (index) là gì ?
o
oTổ
Tổchức
chứccác
cáccặp
cặp,
,gồm
gồmkhóa
khóavà
vàđịa
địachỉ
chỉcủa
củadữ
dữliệu
liệu.
.
o
oĐịa
Địachỉ
chỉtrỏ
trỏtới
tớimột
mộtkhối
khốiđĩa
đĩahoặc
hoặcmột
mộtmẩu
mẩutin
tin
Phân loại chỉmục
o
oChỉ
Chỉmục
mụcmột
mộtcấp
cấp(single
(singlelevel
levelindex)
index)là
làchỉ
chỉmục
mục
của
củatập
tậptin
tincó
cósắp
sắpthứ
thứtự
tự.
.
o
oChỉ
Chỉmục
mụcđa
đacấp
cấp(multi
(multilevel
levelindex)
index)là
làchỉ
chỉmục
mụccủa
của
dữ
dữliệu
liệucó
cótrúc
trúccây
cây

## Trang 48

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Tại sao tạo Index
o Tăng tốc độtruy xuất dữliệu
o Không bắt buộc tính liên tục trên các dòng
Khi nào không nên tạo Index?
o Tốn bộnhớtrên đĩa đểlưu trữIndex. Khi user cập nhật
dữliệu trên cột Index, SQL Server cũng cập nhật index
o Việc quản lý Index sẽtốn thời gian và tài nguyên nên nếu
Index không thường sửdụng thì không cần tạo.

## Trang 49

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Primary/Secondary
o Ví dụ: Sắp tăng theo tên, cùng tên thì sắp theo tuổi
tên là primary         và tuổi là secondary.
Clustered/Non clustered
o Clustered: thứtựcác record lưu trữvật lý sắp thứtựcủa
index 
o Non clustered: thứtựcác record lưu trữvật lý không sắp
thứtựcủa index
Dense/sparse
o Dense = Đánh chỉmục cho tất cảcác records
o Sparse = Chỉđánh chỉmột sốrecords

## Trang 50

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Chỉmục chính (Primary index)
Khóa của chỉmục là khóa của tập tin có sắp thứtự, các giá
trịkhóa phải là duy nhất.
File chỉmục là một file có thứtựgồm hai trường với các bản
ghi có độdài cốđịnh.
Một bản ghi trong file chỉmục, gồm 2 phần [Ki, Pi] trong đó:
Ki là giá trịứng với giá trịtrên truờng khóa đã sắp thứtự
Pi chứa địa chỉkhối của bản ghi có khóa Ki trên file dữ
liệu. 

Mỗi index entry tương ứng với mẩu tin đầu tiên của khối.

## Trang 51

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Chỉmục chính
(
(P
Primary
rimaryindex)
index)

## Trang 52

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Chỉ mục Clustered
Khóa của chỉmục không là khóa của tập tin có sắp thứtự,
các giá trịkhóa có thểlặp lại.
Trong Index entry:

phần tửthứI là khóa (chỉlấy giá trịđại diện)

phần tửthứII là địa chỉcủa khối đĩa.

Mỗi index entry tương ứng với mẫu tin đầu tiên của khối.

## Trang 53

2. Chỉ mục (Index)
2. Chỉ mục (Index)

Clustered Index
Clustered Index

## Trang 54

2. Chỉ mục (Index)
2. Chỉ mục (Index)

Clustered Index 
Clustered Index trong
trongSQL
SQL
Dùng
Dùngđể
đểsắp
sắpchỉ
chỉmục
mụccác
cácthuộc
thuộctính
tínhlà
làkhóa
khóachính
chính
10
20
30
40
50
60
70
80
10
20
30
40
50
60
70
80
ục

## Trang 55

2. Chỉ mục (Index)
2. Chỉ mục (Index)

Non clustered Index 
Non clustered Index trong
trongSQL
SQL
Dùng
Dùngđể
đểsắp
sắpchỉ
chỉmục
mụccác
cácthuộc
thuộctính
tínhkhông
khônglà
làkhóa
khóachính
chính
10
10
20
20
20
30
30
30
20
30
30
20
10
20
10
30

## Trang 56

2. Chỉ mục (Index)
2. Chỉ mục (Index)

Secondary Index
Secondary Index
Chỉmục
phụtheo
địa chỉ
mẫu tin, 
không
trùng khóa

## Trang 57

2. Chỉ mục (Index)
2. Chỉ mục (Index)

Secondary Index
Secondary Index
Chỉmục
phụtheo
địa chỉ
khối đĩa, 
có trùng
khóa

## Trang 58

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Chỉmục đa cấp (multi level index)
o Tổchức đa cấp nhằm cải thiện thêm tốc độtìm kiếm
o Chỉmục cấp một (cơ sở) là các index entry có các giá trị
khóa duy nhất. Chỉmục này xem như tập tin chỉmục
o Trên tập tin chỉmục này tạo chỉmục chính (Primary
index): chỉmục cấp hai
o Chỉmục cấp hai có các index entry là mẩu tin đầu tiên
của khối đĩa

## Trang 59

2. Chỉ mục (Index)
2. Chỉ mục (Index)
Multi level index

## Trang 60

Tạo Index trên SQL Server
Trên SQL hỗ trợ 2 loại Index:

Cluster Index
Cluster Index

Non Cluster Index
Non Cluster Index

## Trang 61

Tạo Index trên SQL Server
Cluster
ClusterIndex
Index:
: Chỉcó thểtạo một cluster
index duy nhất cho một bảng dữliệu.
Mặc
định
khóa
chính
sẽ
thành
cluster index
Dữliệu của bảng sắp xếp theo thứtự
của cluster index

## Trang 62

Tạo Index trên SQL Server
Non
NonCluster
ClusterIndex
Index:
: có thểtạo 249 non-
cluster index cho một bảng dữliệu.
Dữliệu của bảng không sắp theo thứtự
của non-cluster index.
Thường tạo index cho các cột dữliệu dùng
đểjoin hay trong điều kiện where hoặc giá
trịcột này thường xuyên thay đổi.

## Trang 63

Tạo Index trên SQL Server
Cú pháp tạo Index:
CREATE [UNIQUE] [CLUSTERED | 
NONCLUSTERED] INDEX index_name
ON table_name 
(column_name[,column_name]…)

## Trang 64

Tạo Index trên SQL Server
Cú pháp tạo Index:
CREATE NONCLUSTERED INDEX
idxExternalCandidate
ON ExternalCandidate(cAgencyCode)
CREATE CLUSTERED INDEX 
idxRecruitment 
ON RecruitmentAgencies(cAgencyCode)

## Trang 65

Bài tập tạo Index trên SQL Server
GiảsửCSDL của bạn có 1 bảng sau:
SinhVien(MaSV, TenSV, TuoiSV, DiaChi)
o Trong đó MaSV là khóa chính, thường dùng
đểjoin các bảng khác; tên (TenSV) thường
xuất hiện trong điều kiện WHERE trong các
câu truy vấn thông tin.
o Yêu cầu: Xác định Cluster và non cluster
index cho bảng SinhVien. Viết câu lệnh SQL
tạo bảng và tạo các câu Index tương ứng.

## Trang 66

Tạo Index trên SQL Server
SinhVien(MaSV, TenSV, TuoiSV, DiaChi)
Trong đó MaSV là khóa chính, thường dùng đểjoin các bảng khác;
tên (TenSV) thường xuất hiện trong điều kiện WHERE trong các
câu truy vấn thông tin.

CREATE [UNIQUE] [CLUSTERED | NONCLUSTERED] INDEX
index_name
ON table_name 
(column_name[,column_name]…)

CREATE CLUSTERED INDEX idx_MASV
ON SINHVIEN(MASV)

CREATE NONCLUSTERED INDEX idx_TENSV
ON SINHVIEN(TENSV)

## Trang 67

Index trên SQL Server
Khóa chính Cluster Index
Các cột hay truy xuất nên tạo non cluster
index.tăng tốc độtruy xuất CSDL.
