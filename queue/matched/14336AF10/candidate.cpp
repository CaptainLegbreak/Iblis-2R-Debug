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
void sub_000000014336AF10(void* pArg1, Object_14336AF10* endingAccess, Object_14336AF10_2** attachment, Object_14336AF10_1* action)
{
    endingAccess->n00 = g_00000001481A4E10[(unsigned long long)(unsigned int)action->n01];
    if (Byte(action->n01) == Byte(2) || Byte(action->n01) == Byte(3))
    {
        Object_14336AF10_2* srcView = *attachment;
        Object_14336AF10_3* dstView = action->p08;
        Object_14336AF10_4 subresource;
        subresource.n00 = srcView->n34;
        subresource.n04 = dstView->n34;
        subresource.n08 = 0;
        subresource.n0C = 0;
        subresource.n10 = 0;
        subresource.n14 = 0;
        subresource.n18 = sub_00000001432EA020((int*)(&srcView->n28));
        subresource.n1C = sub_00000001432E9840((unsigned int*)(&srcView->n28));
        Object_14336AF10_5* resolve = (Object_14336AF10_5*)(&endingAccess->n08);
        resolve->p00 = srcView->p20;
        resolve->p08 = dstView->p20;
        resolve->n10 = 1;
        resolve->p18 = &subresource;
        resolve->n20 = g_00000001481A4510[(unsigned long long)(unsigned int)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&dstView->n28))];
        resolve->n24 = 3;
        resolve->n28 = Byte(action->n01) == Byte(3) ? 1 : 0;
    }
}
