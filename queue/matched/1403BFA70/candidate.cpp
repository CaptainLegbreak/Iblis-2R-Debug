// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BFA70;
struct Object_1403BFA70
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_0000000145BD91F0[];   // 0x0000000145BD91F0

// 0x00000001403BFA70
void sub_00000001403BFA70(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFA70*)*(long long*)((char*)pArg1 + -16))->n04 - 16) = (long long)g_0000000145BD91F0;
}
