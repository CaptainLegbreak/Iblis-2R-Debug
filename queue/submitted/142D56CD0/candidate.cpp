// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6C2B0;
struct sub_000000014033A950_Object;
struct Object_142D56CD0;
struct Object_142D56CD0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70
bool sub_0000000142D5D6E0(void*, void*);   // 0x0000000142D5D6E0
bool sub_0000000142D5D7A0(void*, void*);   // 0x0000000142D5D7A0
int sub_0000000142D6B6C0(int);   // 0x0000000142D6B6C0
void sub_0000000142D6C2B0(Object_142D6C2B0*, int);   // 0x0000000142D6C2B0

// 0x0000000142D56CD0
void sub_0000000142D56CD0(void* pArg1)
{
    if (sub_0000000142D5D7A0(g_000000014AFCD9B0, 0))
    {
        WaitForAsyncTileTerrainJob();
    }
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B019998);
    int nLocal2 = 0;
    for (; nLocal2 < 324; ++nLocal2)
    {
        if (sub_0000000142D5D6E0(&((Object_142D56CD0*)g_000000014AFCDFF0)[nLocal2].n10, pArg1))
        {
            int nLocal3 = sub_0000000142D6B6C0(nLocal2);
            sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal3);
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000140386E20((void**)pArg1);
}
