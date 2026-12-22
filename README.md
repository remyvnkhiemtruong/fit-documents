# Kho Tài Liệu Học Tập (CNTT - SP Tin học - Công nghệ Giáo dục)

Kho lưu trữ tài liệu học tập (đề cương, bài giảng, bài tập, đề thi, tài liệu tham khảo) cho các học phần thuộc 3 ngành:

1. **[Công nghệ Thông tin (K527480201)](./curricula/cong-nghe-thong-tin.md)** (80 học phần)
2. **[Sư phạm Tin học](./curricula/su-pham-tin-hoc.md)** (55 học phần)
3. **[Công nghệ Giáo dục](./curricula/cong-nghe-giao-duc.md)** (67 học phần)

Tổng cộng: **152 học phần duy nhất** (các học phần học chung giữa nhiều ngành được gom vào cùng một thư mục để tránh trùng lặp).

## Cấu trúc thư mục

```text
hcmue-tai-lieu/
├── README.md
├── curricula/
│   ├── cong-nghe-thong-tin.md
│   ├── su-pham-tin-hoc.md
│   └── cong-nghe-giao-duc.md
└── courses/
    └── <MÃ_HỌC_PHẦN>/
        ├── README.md
        ├── de-cuong/            # Đề cương chi tiết
        ├── bai-giang/           # Slide, bài giảng
        ├── bai-tap/             # Bài tập, thực hành, lab
        ├── de-thi/              # Đề thi giữa kỳ, cuối kỳ, ôn tập
        └── tai-lieu-tham-khao/  # Giáo trình, sách, tài liệu tham khảo
```

## Hướng dẫn đóng góp tài liệu

1. Tìm mã học phần tương ứng trong mục lục tại thư mục [`curricula/`](./curricula/).
2. Đặt tài liệu vào đúng thư mục con (`de-cuong/`, `bai-giang/`, `bai-tap/`, `de-thi/`, `tai-lieu-tham-khao/`) trong `courses/<MÃ_HỌC_PHẦN>/`.
3. Đặt tên file rõ ràng, không dấu hoặc có cấu trúc (ví dụ: `2025-de-thi-cuoi-ky.pdf`, `chuong-01-gioi-thieu.pdf`).
