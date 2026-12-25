// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306C060;
struct Object_14306C060_1;
struct Object_14306C060_1
{
    void* p00;                              // 0x00
    Object_14306C060* p08;                  // 0x08
};
struct Object_14306C060
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014306A430(void*, void*, void*);   // 0x000000014306A430
void* sub_000000014306D420(void*, void*);   // 0x000000014306D420
void* sub_000000014306D490(void*);   // 0x000000014306D490
void sub_000000014306DFA0(void*);   // 0x000000014306DFA0
void sub_0000000143071190(void*, void*);   // 0x0000000143071190
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014306C060
void* sub_000000014306C060(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(80);
    Object_14306C060* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001405038E0(pArg3);
        void* pLocal4 = sub_0000000140472B30(pArg2);
        pLocal2 = (Object_14306C060*)sub_000000014306A430(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14306C060* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_14306C060_1 tLocal7;
    sub_000000014306D490(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000143071190(&tLocal7, pLocal6);
    sub_000000014306D420(pArg1, &tLocal7);
    sub_000000014306DFA0(&tLocal7);
    return pArg1;
}
