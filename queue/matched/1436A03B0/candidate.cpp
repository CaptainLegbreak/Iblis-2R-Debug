// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436A03B0;
struct Object_1436A03B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern char g_0000000149ADE2F0[];   // 0x0000000149ADE2F0
extern char g_0000000149ADE320[];   // 0x0000000149ADE320
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0

// 0x00000001436A03B0
int sub_00000001436A03B0(void* pArg1, Object_1436A03B0* pArg2)
{
    if (pArg2->p20)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADE2F0, pArg2->p20);
    }
    else
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADE320);
    }
    return 61;
}
