// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D569B0;
struct Object_142D569B0
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x4];
};

extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
bool sub_0000000142D56B60(void*, void*);   // 0x0000000142D56B60

// 0x0000000142D569B0
void sub_0000000142D569B0(float fArg1, void* pArg2)
{
    int nLocal1;
    if (sub_0000000142D56B60(pArg2, &nLocal1))
    {
        ((Object_142D569B0*)g_000000014AFCDFF0)[nLocal1].f18 = fArg1;
    }
}
