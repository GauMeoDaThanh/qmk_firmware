# Sofle v1 Custom Keymap (GauMeoDaThanh)

![Sofle Keymap](keymap.svg)

## Chế độ đèn RGB (Layer `_Syntax` — giữ `Caps` hoặc `'`)

| Phím (Row 0 phải) | Chức năng | Giữ thêm `Shift` |
|---|---|---|
| `UG_TOGG` | Bật / tắt đèn | — |
| `UG_NEXT` | Chế độ đèn tiếp theo | Chế độ trước |
| `UG_HUEU` | Đổi màu (Hue +) | Hue - |
| `UG_SATU` | Độ đậm màu (Sat +) | Sat - |
| `UG_VALU` | Độ sáng (Val +) | Val - |
| `UG_SPDU` | Tốc độ hiệu ứng (Speed +) | Speed - |

Các chế độ đèn đang bật trong `info.json`: `rainbow_mood`, `breathing`, `rainbow_swirl`, `static_gradient`, `alternating`, `twinkle`.

## Combos

- ``  ` + `1` → `ESC`
- `LGUI + LALT + LCTL` → `TG(_Func)`
- `J + K` → `=`
- `C + V` → `{` | `Ctrl+C + Ctrl+V` → `}`
- `D + F` → `[` | `MS_DOWN + MS_RIGHT` → `]`
- `M + ,` → `\`

## Build Firmware

Mỗi lần push sửa `keyboards/sofle/**`, GitHub Actions tự build `sofle_rev1_via.hex` và cập nhật lại `keymap.svg` ở trên. Tải file `.hex` từ artifact **`sofle-rev1-via-firmware`** trong tab **Actions** rồi nạp bằng **QMK Toolbox**.