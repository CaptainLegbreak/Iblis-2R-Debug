// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BFAA0;
struct Object_1403BFAA0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_00000001481740D0[];   // 0x00000001481740D0

// 0x00000001403BFAA0
void sub_00000001403BFAA0(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFAA0*)*(long long*)((char*)pArg1 + -8))->n04 - 8) = (long long)g_00000001481740D0;
}
