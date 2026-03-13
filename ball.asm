global moveball
section .text
; void moveball(int *x, int *y, int *dx, int *dy, int maxX, int maxY)
moveball:
    mov eax, [rdi]      ; x
    add eax, [rdx]      ; x += dx
    cmp eax, r8d
    jl .okx
    mov eax, 0
.okx:
    mov [rdi], eax

    mov eax, [rsi]      ; y
    add eax, [rcx]      ; y += dy
    cmp eax, r9d
    jl .oky
    mov eax, 0
.oky:
    mov [rsi], eax
    ret
