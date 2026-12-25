// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D56B60_1;
struct Object_142D56950;
struct Object_142D56950
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000142D56B60(void*, Object_142D56B60_1*);   // 0x0000000142D56B60
void sub_0000000142D68220(void*, void*);   // 0x0000000142D68220

// 0x0000000142D56950
void sub_0000000142D56950(void* pArg1, void* pArg2)
{
    int nLocal1;
    if (sub_0000000142D56B60(pArg2, (Object_142D56B60_1*)(&nLocal1)))
    {
        sub_0000000142D68220(&((Object_142D56950*)g_000000014AFCDFF0)[nLocal1].n10, pArg1);
    }
    sub_0000000140386E20((void**)pArg1);
}
