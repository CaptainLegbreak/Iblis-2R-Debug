// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AFD10;
struct Object_1444AFD10_2;
struct Object_1444AFD10_3;
struct Object_1444B0320;
struct Object_1444B0320_1;
struct Object_1444B0320_2;
struct Object_1444B0320
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x35B];
    int n2916C;                         // 0x2916C
    char _unk0x29170[0x4];
    int n29174;                         // 0x29174
};
struct Object_1444B0320_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1444B0320_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};

void sub_00000001444AFD10(Object_1444AFD10_2*, Object_1444AFD10_3*, Object_1444AFD10*, int, int);   // 0x00000001444AFD10

// 0x00000001444B0320
void sub_00000001444B0320(Object_1444B0320* pArg1, void* pArg2, Object_1444B0320_2* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (pArg1->n29174 > nArg5 && pArg1->n2916C > nArg4)
    {
        sub_00000001444AFD10((Object_1444AFD10_2*)(&pArg1->n28E10), (Object_1444AFD10_3*)pArg2, (Object_1444AFD10*)pArg3, nArg4, nArg5);
        ((Object_1444B0320_1*)((long long*)pArg3->p1A8)[0])->n00 = nArg6;
    }
}
