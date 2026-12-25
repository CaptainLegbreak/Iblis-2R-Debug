// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A7FF0;
struct Object_1444A7FF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_0000000148A48060[];   // 0x0000000148A48060

// 0x00000001444A7FF0
int sub_00000001444A7FF0(short nArg1, short nArg2, void* pArg3)
{
    if (nArg1 != 10)
    {
        return (short)((unsigned short*)((Object_1444A7FF0*)((void*)""))[(long long)nArg1].p10)[nArg2 >> 1];
    }
    return (short)((unsigned short*)g_0000000148A48060)[nArg2 >> 1 & 255] + ((int*)pArg3)[nArg2 >> 9];
}
