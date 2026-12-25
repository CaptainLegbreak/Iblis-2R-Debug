// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140487150;
struct Object_140487150
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
};

extern char g_00000001499558E0[];   // 0x00000001499558E0
int sub_0000000140488580(void*);   // 0x0000000140488580

// 0x0000000140487150
void* sub_0000000140487150(int nArg1)
{
    return nArg1 >= 0 && (unsigned int)nArg1 < (unsigned int)sub_0000000140488580(g_00000001499558E0) ? ((Object_140487150*)g_00000001499558E0)[nArg1].p08 : 0;
}
