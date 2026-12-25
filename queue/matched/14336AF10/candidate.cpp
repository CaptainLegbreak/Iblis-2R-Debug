// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432B3A10;
struct Object_14336AF10;
struct Object_14336AF10_1;
struct Object_14336AF10_2;
struct Object_14336AF10_3;
struct Object_14336AF10_4;
struct Object_14336AF10_5;
struct Object_14336AF10_5
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_14336AF10_4* p18;                // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14336AF10_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14336AF10_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
};
struct Object_14336AF10_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
};
struct Object_14336AF10_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    Object_14336AF10_3* p08;                // 0x08
};
struct Object_14336AF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
extern int g_00000001481A4E10[];   // 0x00000001481A4E10
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
int sub_00000001432E9840(unsigned int*);   // 0x00000001432E9840
int sub_00000001432EA020(int*);   // 0x00000001432EA020

// 0x000000014336AF10
void sub_000000014336AF10(void* pArg1, Object_14336AF10* pArg2, Object_14336AF10_2** pArg3, Object_14336AF10_1* pArg4)
{
    pArg2->n00 = g_00000001481A4E10[(unsigned long long)(unsigned int)pArg4->n01];
    if (Byte(pArg4->n01) == Byte(2) || Byte(pArg4->n01) == Byte(3))
    {
        Object_14336AF10_2* pLocal1 = *pArg3;
        Object_14336AF10_3* pLocal2 = pArg4->p08;
        Object_14336AF10_4 tLocal3;
        tLocal3.n00 = pLocal1->n34;
        tLocal3.n04 = pLocal2->n34;
        tLocal3.n08 = 0;
        tLocal3.n0C = 0;
        tLocal3.n10 = 0;
        tLocal3.n14 = 0;
        tLocal3.n18 = sub_00000001432EA020((int*)(&pLocal1->n28));
        tLocal3.n1C = sub_00000001432E9840((unsigned int*)(&pLocal1->n28));
        Object_14336AF10_5* pLocal4 = (Object_14336AF10_5*)(&pArg2->n08);
        pLocal4->p00 = pLocal1->p20;
        pLocal4->p08 = pLocal2->p20;
        pLocal4->n10 = 1;
        pLocal4->p18 = &tLocal3;
        pLocal4->n20 = g_00000001481A4510[(unsigned long long)(unsigned int)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal2->n28))];
        pLocal4->n24 = 3;
        pLocal4->n28 = Byte(pArg4->n01) == Byte(3) ? 1 : 0;
    }
}
