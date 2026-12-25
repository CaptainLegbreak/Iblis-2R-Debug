// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140985190;
struct Object_140985190
{
    int _unk0x00[87];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140985190
void* sub_0000000140985190(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 348;
    memcpy(pArg3, pArg1, nLocal1 * 348);
    return &((Object_140985190*)pArg3)[nLocal1];
}
