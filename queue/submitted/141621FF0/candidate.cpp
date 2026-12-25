// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415CF6E0;
struct Object_141621FF0;
struct Object_141621FF0
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};

unsigned char sub_00000001415CF6E0(Object_1415CF6E0*);   // 0x00000001415CF6E0

// 0x0000000141621FF0
bool sub_0000000141621FF0(Object_141621FF0* pArg1)
{
    if (!pArg1->pC8)
    {
        return false;
    }
    if (!sub_00000001415CF6E0((Object_1415CF6E0*)pArg1->pC8))
    {
        return false;
    }
    return true;
}
