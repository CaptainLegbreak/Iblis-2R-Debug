// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140873F60;
struct Object_140873F60
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};

void* sub_0000000140873DA0(void*, void*);   // 0x0000000140873DA0
wchar_t const* D2LANG_GetStringById_Unknown(unsigned short);   // 0x0000000140F44550

// 0x0000000140873F60
void* sub_0000000140873F60(void* pArg1, void* pArg2, void* pArg3)
{
    return (void*)D2LANG_GetStringById_Unknown(((Object_140873F60*)sub_0000000140873DA0(pArg2, pArg3))->n36);
}
