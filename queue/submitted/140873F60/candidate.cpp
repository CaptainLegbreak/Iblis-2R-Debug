// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140873F60;
struct Object_140873F60
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};

void* sub_0000000140873DA0(void*, void*);   // 0x0000000140873DA0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140873F60
void* sub_0000000140873F60(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140F44550(((Object_140873F60*)sub_0000000140873DA0(pArg2, pArg3))->n36);
}
