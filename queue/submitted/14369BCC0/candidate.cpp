// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14369BCC0;
struct Object_14369BCC0_1;
struct Object_14369BCC0_1
{
    void* p00;                              // 0x00
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x2];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
};
struct Object_14369BCC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x10];
};

extern char g_0000000149ADE088[];   // 0x0000000149ADE088
void* sub_000000014369AB00(int);   // 0x000000014369AB00
int sub_000000014369C6A0(void*, void*, ...);   // 0x000000014369C6A0
int sub_00000001436BD830(void*, void*);   // 0x00000001436BD830

// 0x000000014369BCC0
int sub_000000014369BCC0(Object_14369BCC0_1* pArg1, void* pArg2)
{
    Object_14369BCC0 tLocal1;
    int nLocal2 = sub_00000001436BD830(pArg1->p20, &tLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    sub_000000014369C6A0(pArg2, g_0000000149ADE088, sub_000000014369AB00(pArg1->n0C), pArg1->p00, pArg1->n08, sub_000000014369AB00(pArg1->n1C), pArg1->p10, pArg1->n18, tLocal1.n14 + 0x76C, tLocal1.n10 + 1, tLocal1.n0C, tLocal1.n08, tLocal1.n04, tLocal1.n00, pArg1->n28, pArg1->n2C);
    return 0;
}
