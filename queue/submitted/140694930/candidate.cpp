// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_140694930;
struct Object_140694930
{
    long long _unk0x00[5];
};

extern char g_00000001499734F0[];   // 0x00000001499734F0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes

// 0x0000000140694930
void MONSTER_RunUModCallbacks(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140A80730(pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = MonsterUniqueTestFlag((UNIT*)pArg1, 8);
    if (nArg3 != 4)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            int nLocal4 = ((unsigned char*)pLocal1)[nLocal3];
            if (((long long*)((Object_140694930*)g_00000001499734F0 + nLocal4))[nArg3])
            {
                ((void (*)(void*, int, int))((void*)((long long*)((Object_140694930*)g_00000001499734F0 + nLocal4))[nArg3]))(pArg1, nLocal4, nLocal2);
            }
        }
        return;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 9; ++nLocal5)
    {
        int nLocal6 = ((unsigned char*)pLocal1)[nLocal5];
        if (((long long*)((Object_140694930*)g_00000001499734F0 + nLocal6))[4])
        {
            ((void (*)(void*, int, int))((void*)((long long*)((Object_140694930*)g_00000001499734F0 + nLocal6))[4]))(pArg2, nLocal6, nLocal2);
        }
    }
}
