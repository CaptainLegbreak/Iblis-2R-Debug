// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E0AF0;
struct Object_1404E0AF0
{
    char _unk0x00[0xA];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404E0AF0
void* sub_00000001404E0AF0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 10);
    return &((Object_1404E0AF0*)pArg1)[nArg3];
}
