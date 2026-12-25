// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DFDF0;
struct Object_1443DFDF0
{
    char _unk0x00[0x1C0D4];
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xAA4];
    int n1CB7C;                             // 0x1CB7C
    char _unk0x1CB80[0x90];
    int n1CC10;                             // 0x1CC10
    char _unk0x1CC14[0x44C4];
    double d210D8;                          // 0x210D8
    char _unk0x210E0[0x3E90];
    long long n24F70;                       // 0x24F70
};

void sub_00000001443DC9C0(void*, void*, void*, void*, void*);   // 0x00000001443DC9C0
void sub_0000000144489B30(void*);   // 0x0000000144489B30

// 0x00000001443DFDF0
void sub_00000001443DFDF0(Object_1443DFDF0* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n1C0D4 == 0)
        sub_0000000144489B30(pArg1);
    sub_00000001443DC9C0(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->n24F70 -= (long long)(*pArg2 << 3);
    if (pArg1->n1C0D4 == 0)
    {
        double dLocal1 = (double)((unsigned int)(pArg1->n1CB7C * pArg1->n1CC10) / 100);
        pArg1->n24F70 = (long long)(dLocal1 / pArg1->d210D8) + pArg1->n24F70;
    }
}
