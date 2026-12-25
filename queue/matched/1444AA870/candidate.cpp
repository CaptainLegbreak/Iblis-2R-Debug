// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AA870;
struct Object_1444AA870_1;
struct Object_1444AA870_2;
struct Object_1444AA870_3;
struct Object_1444AA870
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x4897];
    int a2D6A8[1];
};
struct Object_1444AA870_1
{
    char _unk0x00[0x4578];
    Object_1444AA870_2* p4578;          // 0x4578
};
struct Object_1444AA870_3
{
    long long _unk0x00[26];
};
struct Object_1444AA870_2
{
    char _unk0x00[0x70];
    Object_1444AA870_3 a70[1];
};

int sub_00000001444ABB20(void*, int);   // 0x00000001444ABB20

// 0x00000001444AA870
void* sub_00000001444AA870(Object_1444AA870* pArg1, int nArg2)
{
    Object_1444AA870_1* pLocal1 = (Object_1444AA870_1*)(&pArg1->n28E10);
    int nLocal2 = pArg1->a2D6A8[nArg2 - 1];
    int nLocal3 = sub_00000001444ABB20(pArg1, nArg2);
    return nLocal2 != nLocal3 && nLocal2 != -1 ? &pLocal1->p4578->a70[nLocal2] : 0;
}
