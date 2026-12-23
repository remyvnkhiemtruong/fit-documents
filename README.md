# FIT Documents — Kho Tài Liệu Học Tập Khoa Công Nghệ Thông Tin

![Majors](https://img.shields.io/badge/Ngành_đào_tạo-3-blue)
![Courses](https://img.shields.io/badge/Học_phần-148-brightgreen)
![License](https://img.shields.io/badge/License-CC_BY--NC--SA_4.0-lightgrey)
![PRs Welcome](https://img.shields.io/badge/Đóng_góp-PRs_Welcome-orange)

**FIT Documents** là kho lưu trữ mở tổng hợp tài liệu học tập (đề cương chi tiết, bài giảng, bài tập, đề thi, giáo trình tham khảo) dành cho sinh viên thuộc **3 ngành đào tạo**:
- **Công nghệ Thông tin** (`7480201`)
- **Sư phạm Tin học** (`7140210`)
- **Công nghệ Giáo dục** (`7140103`)

Mục tiêu của dự án là xây dựng một nguồn tài liệu có cấu trúc thống nhất, dễ tra cứu, dễ đóng góp và **không trùng lặp** giữa các học phần học chung của nhiều ngành.

---

## Mục lục

- [1. Chương trình đào tạo](#1-chương-trình-đào-tạo)
- [2. Cấu trúc thư mục](#2-cấu-trúc-thư-mục)
- [3. Quy ước mã học phần](#3-quy-ước-mã-học-phần)
- [4. Hướng dẫn tìm kiếm tài liệu](#4-hướng-dẫn-tìm-kiếm-tài-liệu)
- [5. Hướng dẫn đóng góp tài liệu](#5-hướng-dẫn-đóng-góp-tài-liệu)
- [6. Quy tắc đặt tên & định dạng file](#6-quy-tắc-đặt-tên--định-dạng-file)
- [7. Lưu ý sử dụng & bản quyền](#7-lưu-ý-sử-dụng--bản-quyền)

---

## 1. Chương trình đào tạo

Nhấn vào tên ngành bên dưới để xem danh sách đầy đủ học phần theo từng học kỳ (**Học kỳ 1 → Học kỳ 8**), bao gồm loại học phần (Bắt buộc / Tự chọn), số tín chỉ và đường dẫn trực tiếp đến thư mục tài liệu:

| STT | Ngành đào tạo | Mã ngành | Số học phần | Mục lục chi tiết |
|---:|---|---|---:|---|
| 1 | **Công nghệ Thông tin** | `7480201` | 76 | [curricula/cong-nghe-thong-tin.md](./curricula/cong-nghe-thong-tin.md) |
| 2 | **Sư phạm Tin học** | `7140210` | 51 | [curricula/su-pham-tin-hoc.md](./curricula/su-pham-tin-hoc.md) |
| 3 | **Công nghệ Giáo dục** | `7140103` | 63 | [curricula/cong-nghe-giao-duc.md](./curricula/cong-nghe-giao-duc.md) |

> **Tổng cộng:** **148 học phần duy nhất** (đã loại bỏ các học phần Giáo dục thể chất `PHYL*` và Giáo dục đời sống `DOMS*`). Các học phần học chung giữa 2 hoặc 3 ngành (ví dụ: `COMP1800`, `POLI2001`, `PSYC1001`, `COMP1010`,...) dùng chung một thư mục duy nhất trong `courses/`.

---

## 2. Cấu trúc thư mục

```text
fit-documents/
├── README.md                           # Trang chủ & hướng dẫn sử dụng
├── .gitignore                          # Loại trừ file tạm của hệ điều hành & Office
├── curricula/                          # Mục lục học phần theo từng ngành & học kỳ
│   ├── cong-nghe-thong-tin.md
│   ├── su-pham-tin-hoc.md
│   └── cong-nghe-giao-duc.md
└── courses/                            # Thư mục tài liệu của 148 học phần duy nhất
    └── <MÃ_HỌC_PHẦN>/                  # Ví dụ: COMP1010, EDTE1840, POLI2001...
        ├── README.md                   # Thông tin môn học, số TC, môn học trước, ngành áp dụng
        ├── de-cuong/                   # Đề cương chi tiết học phần
        ├── bai-giang/                  # Slide bài giảng, ghi chú lý thuyết
        ├── bai-tap/                    # Bài tập thực hành, lab, đồ án mẫu
        ├── de-thi/                     # Đề thi giữa kỳ, cuối kỳ, ngân hàng câu hỏi ôn tập
        └── tai-lieu-tham-khao/         # Giáo trình, ebook, cheatsheet, tài liệu mở rộng
```

### Ý nghĩa các thư mục con trong mỗi học phần

| Thư mục | Nội dung lưu trữ |
|---|---|
| `de-cuong/` | Đề cương chi tiết học phần, kế hoạch giảng dạy, chuẩn đầu ra, rubric đánh giá. |
| `bai-giang/` | Slide bài giảng theo từng chương/tuần, tóm tắt lý thuyết, mindmap. |
| `bai-tap/` | Đề bài tập, phiếu thực hành (lab), hướng dẫn làm bài, source code minh họa. |
| `de-thi/` | Đề thi giữa kỳ, cuối kỳ các năm, đề cương ôn tập, đáp án tham khảo. |
| `tai-lieu-tham-khao/` | Giáo trình chính, sách tham khảo, tài liệu đọc thêm, link nguồn hữu ích. |

---

## 3. Quy ước mã học phần

Các thư mục trong [`courses/`](./courses/) được đặt tên theo **Mã học phần chính thức** để dễ tra cứu và đồng bộ với cổng đăng ký học phần:

| Tiền tố | Khoa / Đơn vị phụ trách (HCMUE) | Ví dụ |
|---|---|---|
| `COMP` | Khoa Công nghệ Thông tin | `COMP1010`, `COMP1016`, `COMP1314`, `COMP1818` |
| `EDTE` | Khoa Công nghệ Thông tin *(ngành Công nghệ Giáo dục)* | `EDTE1806`, `EDTE1840`, `EDTE1844` |
| `POLI` | Khoa Giáo dục Chính trị | `POLI1903`, `POLI2001` → `POLI2005` |
| `PSYC` | Khoa Tâm lý học | `PSYC1001`, `PSYC2802`, `PSYC2803`, `PSYC2804` |
| `EDUC` | Khoa Khoa học Giáo dục | `EDUC1810`, `EDUC2801`, `EDUC2802`, `EDUC2803` |
| `EDUT` | Khoa Khoa học Giáo dục | `EDUT2801`, `EDUT2802` |
| `MATH` | Khoa Toán - Tin học | `MATH1703` |
| `TECH` | Khoa Vật lý *(Cơ sở Vật lí / Công nghệ)* | `TECH1802` |

---

## 4. Hướng dẫn tìm kiếm tài liệu

Bạn có thể tìm nhanh tài liệu theo 1 trong 3 cách:

1. **Duyệt theo Ngành & Học kỳ:** Mở file tương ứng trong [`curricula/`](./curricula/), chọn học kỳ rồi nhấn vào **Mã học phần**.
2. **Mở trực tiếp theo Mã học phần:** Truy cập thẳng `courses/<MÃ_HỌC_PHẦN>/` (ví dụ: [`courses/COMP1010/`](./courses/COMP1010/)).
3. **Tìm nhanh trên GitHub:** Nhấn phím `t` trên bàn phím khi đang ở trang repo và gõ mã học phần (ví dụ `COMP1018`) để nhảy thẳng đến thư mục môn đó.

---

## 5. Hướng dẫn đóng góp tài liệu

Mọi đóng góp từ sinh viên, cựu sinh viên và giảng viên đều được trân trọng. Để thêm hoặc cập nhật tài liệu:

1. **Fork** repository này về tài khoản GitHub của bạn (hoặc clone trực tiếp nếu bạn có quyền ghi).
2. Tạo một nhánh mới với tên rõ ràng:
   ```bash
   git checkout -b docs/COMP1010-de-thi-2025
   ```
3. Tìm đúng thư mục môn học trong `courses/<MÃ_HỌC_PHẦN>/` và đặt file vào đúng phân loại (`de-cuong/`, `bai-giang/`, `bai-tap/`, `de-thi/`, `tai-lieu-tham-khao/`).
4. **Commit** với mô tả ngắn gọn, rõ ràng:
   ```bash
   git add .
   git commit -m "docs(COMP1010): add final exam 2025-2026"
   ```
5. **Push** lên GitHub và tạo **Pull Request** mô tả tài liệu bạn vừa bổ sung.

---

## 6. Quy tắc đặt tên & định dạng file

Để kho tài liệu luôn gọn gàng, dễ tìm kiếm và không bị lỗi font trên các hệ điều hành:

- **Định dạng song song (`.md` + `.pdf`):** **Mỗi tài liệu trong repository gồm 1 bản Markdown (`.md`) kèm 1 bản PDF (`.pdf`) cùng tên** để vừa dễ đọc/tìm kiếm trực tiếp trên GitHub, vừa tiện tải về in ấn hoặc đọc offline.
- **Quy chuẩn đặt tên file thống nhất:** `<tiền-tố>-<số-thứ-tự>-<mô-tả-ngắn>.{md,pdf}` (không dấu, viết thường, nối bằng `-`, **không lặp lại mã/tên môn học** vì đã nằm trong thư mục `courses/<MÃ_HP>/`):

| Thư mục | Tiền tố | Ví dụ chuẩn |
|---|---|---|
| `de-cuong/` | `dc-` | `dc-01-de-cuong-chi-tiet.md`, `dc-02-mau-de-cuong-vd1.md` |
| `bai-giang/` | `bg-` | `bg-01-ly-thuyet.md`, `bg-02-tap-bai-giang.md` |
| `bai-tap/` | `bt-` | `bt-01-thuc-hanh-mang.md`, `bt-02-do-an-mau.md` |
| `de-thi/` | `dt-` | `dt-01-trac-nghiem-tong-hop.md`, `dt-02-on-tap-cuoi-chuong.md` |
| `tai-lieu-tham-khao/` | `tl-` | `tl-01-giao-trinh.md`, `tl-02-cong-thuc-lam-them-gio.md` |

- **Hạn chế file nhị phân (PDF, DOCX, PPTX, ảnh lớn):** Hãy trích xuất/chuyển đổi nội dung sang `.md` trước khi commit. Với hình ảnh minh họa thực sự cần thiết hoặc bộ dữ liệu lớn, ưu tiên dùng sơ đồ Mermaid trong Markdown hoặc lưu liên kết ngoài.

---

## 7. Lưu ý sử dụng & bản quyền

- Toàn bộ tài liệu trong kho lưu trữ này được chia sẻ theo giấy phép **[CC BY-NC-SA 4.0](./LICENSE)** nhằm **mục đích học tập và tham khảo phi thương mại**.
- Vui lòng tôn trọng bản quyền của tác giả, giảng viên và nhà xuất bản. Nếu có tài liệu nào vi phạm bản quyền hoặc cần gỡ bỏ theo yêu cầu của giảng viên/tác giả, vui lòng tạo **Issue** để quản trị viên xử lý kịp thời.
- Khuyến khích sinh viên sử dụng bài tập mẫu và đề thi cũ để ôn luyện, hiểu bản chất vấn đề thay vì sao chép thụ động.
