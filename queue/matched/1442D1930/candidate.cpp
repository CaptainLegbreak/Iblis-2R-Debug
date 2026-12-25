// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D1930;
struct Object_1442D1930
{
    long long _unk0x00[32];
};

extern char g_000000014B8A17F8[];   // 0x000000014B8A17F8
// iblis: differs only its bytes are used here
void sub_00000001401F8C00(void*, int, void*, int, int, int);   // 0x00000001401F8C00
void sub_00000001401F923B(void*, int, void*, int, int, int);   // 0x00000001401F923B

// 0x00000001442D1930
void sub_00000001442D1930(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (nArg3)
    {
        if (nArg4)
        {
            Object_1442D1930 tLocal1;
            sub_00000001401F8C00((char*)pArg1 - (long long)(nArg2 << 1), nArg2, &tLocal1, 8, 9, nArg3);
            sub_00000001401F923B(&tLocal1, 8, pArg5, nArg6, 4, nArg4);
        }
        else
        {
            sub_00000001401F8C00(pArg1, nArg2, pArg5, nArg6, 4, nArg3);
        }
        return;
    }
    if (nArg4)
    {
        sub_00000001401F923B((char*)pArg1 - (long long)(nArg2 << 1), nArg2, pArg5, nArg6, 4, nArg4);
        return;
    }
    ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A17F8)))(pArg1, nArg2, pArg5, nArg6);
}
