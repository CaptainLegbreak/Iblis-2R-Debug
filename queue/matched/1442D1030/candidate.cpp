// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D1030;
struct Object_1442D1030
{
    long long _unk0x00[72];
};

extern char g_000000014B8A1800[];   // 0x000000014B8A1800
// iblis: differs only its bytes are used here
void sub_00000001401F8D79(void*, int, void*, int, int, int);   // 0x00000001401F8D79
void sub_00000001401F901A(void*, int, void*, int, int, int);   // 0x00000001401F901A

// 0x00000001442D1030
void sub_00000001442D1030(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (nArg3)
    {
        if (nArg4)
        {
            Object_1442D1030 tLocal1;
            sub_00000001401F8D79((char*)pArg1 - (long long)(nArg2 << 1), nArg2, &tLocal1, 16, 21, nArg3);
            sub_00000001401F901A(&tLocal1, 16, pArg5, nArg6, 16, nArg4);
        }
        else
        {
            sub_00000001401F8D79(pArg1, nArg2, pArg5, nArg6, 16, nArg3);
        }
        return;
    }
    if (nArg4)
    {
        sub_00000001401F901A((char*)pArg1 - (long long)(nArg2 << 1), nArg2, pArg5, nArg6, 16, nArg4);
        return;
    }
    ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A1800)))(pArg1, nArg2, pArg5, nArg6);
}
