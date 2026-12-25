// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F837A0;
struct Object_143F837A0_1;
struct Object_143F837A0
{
    long long _unk0x00[75];
};
struct Object_143F837A0_1
{
    char _unk0x00[0x6C0];
    unsigned char n6C0;                 // 0x6C0
    char _unk0x6C1[0x9F];
    int n760;                           // 0x760
    char _unk0x764[0x1FC];
    int n960;                           // 0x960
    int n964;                           // 0x964
    int n968;                           // 0x968
    int n96C;                           // 0x96C
};

extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void sub_0000000140849AB0(void*, void*, int, int, int, int, int);   // 0x0000000140849AB0

// 0x0000000143F837A0
void* sub_0000000143F837A0(Object_143F837A0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_143F837A0*)(&pArg1->n6C0) = *(Object_143F837A0*)g_000000014ABD0140;
    if (pArg1->n968 < pArg1->n96C)
    {
        pArg1->n760 = 1;
    }
    sub_0000000140849AB0(pArg2, pArg3, pArg1->n960, pArg1->n964, pArg1->n968, 0, pArg1->n760);
    return pArg2;
}
