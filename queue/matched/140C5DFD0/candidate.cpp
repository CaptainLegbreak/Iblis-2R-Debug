// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5DFD0;
struct Object_140C5DFD0_1;
struct Object_140C5DFD0_2;
struct Object_140C5DFD0_3;
struct Object_140C5DFD0_4;
struct Object_140C5DFD0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140C5DFD0_3
{
    void* _unk0x00[8];
};
struct Object_140C5DFD0_2
{
    char _unk0x00[0x40];
};
struct Object_140C5DFD0_1
{
    void* _unk0x00[2];
};
struct Object_140C5DFD0
{
    void* _unk0x00[2];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_0000000140C5B860(void*, void*, void*);   // 0x0000000140C5B860
void* sub_0000000140C5C9D0(void*, void*);   // 0x0000000140C5C9D0
void* sub_0000000140C5D600(void*, void*, int);   // 0x0000000140C5D600
void* sub_0000000140C611E0(void*);   // 0x0000000140C611E0
void* sub_0000000140C61430(void*);   // 0x0000000140C61430
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DA3E0(void*, void*);   // 0x00000001433DA3E0

// 0x0000000140C5DFD0
unsigned char sub_0000000140C5DFD0(Object_140C5DFD0_4* pArg1, void* pArg2)
{
    int nLocal1 = (int)sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    Object_140C5DFD0 tLocal3;
    Object_140C5DFD0_1 tLocal4;
    tLocal4 = *(Object_140C5DFD0_1*)sub_0000000140C5D600(&tLocal3, pLocal2, nLocal1);
    Object_140C5DFD0_2 tLocal5;
    sub_00000001433DA3E0(&tLocal5, &tLocal4);
    Object_140C5DFD0_3 tLocal6;
    Object_140C5DFD0_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000140C5C9D0(pLocal7, &tLocal5);
    void* pLocal9 = sub_0000000140C61430(&pArg1->n00);
    void* pLocal10 = sub_0000000140C611E0(&pArg1->n00);
    bool bLocal11 = sub_0000000140C5B860(pLocal10, pLocal9, pLocal8);
    sub_00000001433DA3A0(&tLocal5);
    return bLocal11;
}
