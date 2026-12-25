// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C8B70;
struct Object_1443C8B70_1;
struct Object_1443C8B70
{
    char _unk0x00[0x9];
};
struct Object_1443C8B70_1
{
    char _unk0x00[0x5A];
};

extern char g_0000000148A308D0[];   // 0x0000000148A308D0
bool sub_00000001443B99F0(void*, void*, int);   // 0x00000001443B99F0
bool sub_00000001443B9A90(void*, void*, int);   // 0x00000001443B9A90

// 0x00000001443C8B70
void* sub_00000001443C8B70(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001443B9A90(pArg1, pArg2, nArg4);
    unsigned char nLocal2 = (unsigned char)sub_00000001443B99F0(pArg1, pArg3, nArg4);
    return (Object_1443C8B70*)((Object_1443C8B70_1*)g_0000000148A308D0 + (nLocal1)) + (nLocal2);
}
