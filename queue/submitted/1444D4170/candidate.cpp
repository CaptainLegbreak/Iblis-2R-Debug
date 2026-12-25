// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CF4E0_1;
struct Object_1444D4170;
struct Object_1444D4170_1;
struct Object_1444D4170
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;               // 0xB1E28
};
struct Object_1444D4170_1
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
};

extern int g_0000000148A4904C;   // 0x0000000148A4904C
int sub_00000001444CF4E0(Object_1444CF4E0_1*, int);   // 0x00000001444CF4E0

// 0x00000001444D4170
int sub_00000001444D4170(Object_1444D4170* pArg1)
{
    Object_1444D4170_1* pLocal1 = (Object_1444D4170_1*)(&pArg1->nB1E28);
    int nLocal2 = pLocal1->n90 * g_0000000148A4904C;
    return sub_00000001444CF4E0((Object_1444CF4E0_1*)pArg1, nLocal2);
}
