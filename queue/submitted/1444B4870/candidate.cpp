// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B4870;
struct Object_1444B4870_1;
struct Object_1444B4870_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444B4870
{
    char _unk0x00[0x370];
    int n370;                               // 0x370
    int n374;                               // 0x374
    char _unk0x378[0xD70];
    unsigned char n10E8;                    // 0x10E8
};

void sub_00000001401FA900();   // 0x00000001401FA900
int sub_00000001443C3850(void*, int, int);   // 0x00000001443C3850
void sub_000000014446C6F0(void*, void*);   // 0x000000014446C6F0
int sub_00000001444AA140(void*, int);   // 0x00000001444AA140
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444B4870
int sub_00000001444B4870(Object_1444B4870_1* pArg1, void* pArg2, char cArg3)
{
    Object_1444B4870* pLocal1 = (Object_1444B4870*)(&pArg1->n28E10);
    sub_000000014446C6F0(pArg1, pArg2);
    sub_00000001401FA900();
    int nLocal2 = sub_00000001443C3850(&pLocal1->n10E8, cArg3, pLocal1->n370);
    return sub_00000001444AA140(pArg1, nLocal2 + pLocal1->n374);
}
