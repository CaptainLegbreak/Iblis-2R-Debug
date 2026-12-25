// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C4830;
struct Object_1429C4830_1;
struct Object_1429C4830_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_1429C4830
{
    int n00;                                // 0x00
};

float sub_000000014294E920(void*, ...);   // 0x000000014294E920
bool sub_00000001429595A0(void*, void*, ...);   // 0x00000001429595A0
float sub_0000000142959A60();   // 0x0000000142959A60
void* sub_00000001429C25C0(void*, int);   // 0x00000001429C25C0
int sub_00000001429C8F20(int*);   // 0x00000001429C8F20

// 0x00000001429C4830
void sub_00000001429C4830(Object_1429C4830* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001429C8F20(&pArg1->n00);
    int nLocal2 = pArg1->n00;
    if (!sub_00000001429595A0(pArg2, (void*)"%s: %d entries, %d bytes", pArg2, nLocal2, nLocal1))
        return;
    for (int nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
    {
        Object_1429C4830* pLocal4 = pArg1;
        Object_1429C4830_1* pLocal5 = (Object_1429C4830_1*)sub_00000001429C25C0(pLocal4, nLocal3);
        sub_000000014294E920((void*)"Key 0x%08X Value { i: %d }", pLocal5->n00, pLocal5->n08);
    }
    sub_0000000142959A60();
}
