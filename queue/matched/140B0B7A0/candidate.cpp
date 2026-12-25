// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B0B7A0;
struct Object_140B0B7A0
{
    int _unk0x00[9];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B0B7A0
void* sub_0000000140B0B7A0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 36);
    return &((Object_140B0B7A0*)pArg1)[nArg3];
}
