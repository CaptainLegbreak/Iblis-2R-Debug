// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143673D40;
struct Object_143673D40_1;
struct Object_143673D40
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x84];
    Object_143673D40_1* pD8;            // 0xD8
};
struct Object_143673D40_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};


extern long long g_0000000148247B50[];   // 0x0000000148247B50

// 0x0000000143673D40
void sub_0000000143673D40(Object_143673D40* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n50;
    if (nLocal1 == nArg2)
    {
        return;
    }
    pArg1->n50 = nArg2;
    if (nArg2 == 15)
    {
        do
        {
        } while (false);
        --pArg1->pD8->n1C;
    }
    if (g_0000000148247B50[nArg2])
    {
        ((void (*)(void*))((void*)((long long*)((void*)""))[nArg2]))(pArg1);
    }
}
