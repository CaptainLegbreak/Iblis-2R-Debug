// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432B3A10;
struct Object_14336B130;
struct Object_14336B130_1;
struct Object_14336B130_2;
struct Object_14336B130_3;
struct Object_14336B130_4;
struct Object_14336B130_4
{
    void* _unk0x00[3];
};
struct Object_14336B130_3
{
    char _unk0x00[0x14];
};
struct Object_14336B130_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14336B130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_14336B130
{
    int n00;                                // 0x00
    Object_14336B130_3 t04;                 // 0x04
};

extern int g_00000001481A4E00[];   // 0x00000001481A4E00
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
void* sub_0000000143364FE0(void*, unsigned char, void*);   // 0x0000000143364FE0

// 0x000000014336B130
void sub_000000014336B130(void* pArg1, Object_14336B130* pArg2, Object_14336B130_2** pArg3, Object_14336B130_1* pArg4)
{
    pArg2->n00 = g_00000001481A4E00[(unsigned long long)(unsigned int)pArg4->n00];
    if (Byte(pArg4->n00) == Byte(2))
    {
        Object_14336B130_2* pLocal1 = *pArg3;
        unsigned char nLocal2 = sub_00000001432B3A10((Object_1432B3A10*)(&pLocal1->n28));
        Object_14336B130_3 tLocal3;
        Object_14336B130_4 tLocal4;
        tLocal3 = *(Object_14336B130_3*)sub_0000000143364FE0(&tLocal4, nLocal2, &pArg4->n10);
        pArg2->t04 = tLocal3;
    }
}
