// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143415B10;
struct Object_143415B10_1;
struct Object_143415B10
{
    void* _unk0x00[4];
};
struct Object_143415B10_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char g_00000001481D5D40[];   // 0x00000001481D5D40

// 0x0000000143415B10
int sub_0000000143415B10(int nArg1)
{
    if (nArg1 < 0x1000)
    {
        if (nArg1 >= 0 && nArg1 < 61)
        {
            return 1;
        }
    }
    else
    {
        if (nArg1 < 0x1016)
        {
            Object_143415B10_1* pLocal1 = (Object_143415B10_1*)((Object_143415B10*)g_00000001481D5D40 + (nArg1 - 0x1000));
            void* pLocal2 = pLocal1->p18;
            return ((int (*)(void*, int))pLocal2)(pLocal1, nArg1);
        }
    }
    return -1;
}
