// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC07A0;
struct Object_140DC07A0
{
    int _unk0x00[9];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DC07A0
void* sub_0000000140DC07A0(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 36);
    return &((Object_140DC07A0*)pArg1)[nArg2];
}
