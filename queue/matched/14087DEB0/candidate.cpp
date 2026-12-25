// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142997020();   // 0x0000000142997020
void sub_0000000142997180(float);   // 0x0000000142997180

// 0x000000014087DEB0
void sub_000000014087DEB0(void* pArg1, Buffer* pArg2)
{
    sub_0000000142997180(sub_0000000142997020() + 25.0f);
    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(pArg2));
    sub_000000014294DFB0();
    sub_0000000142997180(sub_0000000142997020() + 1e+01f);
    FreeBuffer(*pArg2);
}
