// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999A30_2;

extern void* g_000000014995E910;   // 0x000000014995E910
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
bool sub_00000001419FA800(void*);   // 0x00000001419FA800

// 0x00000001404E3680
bool sub_00000001404E3680(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, g_000000014995E910, 0);
    return pLocal1 && sub_00000001419FA800(pLocal1);
}
