// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140870920;
struct Object_140870920
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void sub_00000001419F34C0(void*, int);   // 0x00000001419F34C0
int sub_00000001419F3510(unsigned char*, int);   // 0x00000001419F3510
void sub_00000001419F3550(void*, int);   // 0x00000001419F3550
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x0000000140870920
void sub_0000000140870920(void* pArg1, Object_140870920* pArg2, void* pArg3)
{
    sub_0000000142997410(pArg1);
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    unsigned char nLocal1 = sub_00000001419F3510((unsigned char*)pArg3, pArg2->n0C) ? true : false;
    if (sub_000000014294F280((void*)"##EditFlag", (bool*)(&nLocal1)))
    {
        if (nLocal1)
            sub_00000001419F34C0(pArg3, pArg2->n0C);
        else
            sub_00000001419F3550(pArg3, pArg2->n0C);
    }
    sub_000000014295CC70();
    sub_00000001429975D0();
}
