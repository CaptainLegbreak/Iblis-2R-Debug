// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140982870;
struct Object_140982870
{
    long long _unk0x00[56];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140982870
void* sub_0000000140982870(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 448);
    return &((Object_140982870*)pArg1)[nArg3];
}
