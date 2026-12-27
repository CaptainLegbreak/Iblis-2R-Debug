// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403454A0;
struct Object_1403454A0_1;
struct Object_1403454A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1403454A0_1
{
    int _unk0x00[11];
};

extern char g_0000000145B90B50[];   // 0x0000000145B90B50

// 0x00000001403454A0
void* sub_00000001403454A0(Object_1403454A0* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145B90B50;
    *(Object_1403454A0_1*)(&pArg1->n08) = *(Object_1403454A0_1*)pArg2;
    return pArg1;
}
