// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DC320;
struct Object_1433DC320
{
    char _unk0x00[0x40];
};

void* sub_00000001433D9AC0(void*, int, unsigned int, int);   // 0x00000001433D9AC0
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
int Length(void*);   // 0x00000001433DE010

// 0x00000001433DC320
void* sub_00000001433DC320(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = Length(pArg2);
    Object_1433DC320 tLocal2;
    void* pLocal3 = sub_00000001433D9AC0(&tLocal2, nLocal1 + (int)Length(pArg3) + 1, 0, 0);
    void* pLocal4 = sub_00000001433DDA00(pLocal3, pArg2);
    sub_00000001433DA1C0(pArg1, sub_00000001433DDA00(pLocal4, pArg3));
    sub_00000001433DA3A0(&tLocal2);
    return pArg1;
}
