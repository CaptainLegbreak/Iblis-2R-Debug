// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C92C30;
struct Object_140C92C30
{
    void* _unk0x00[18];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C92C30
void* sub_0000000140C92C30(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 144;
    memcpy(pArg3, pArg1, nLocal1 * 144);
    return &((Object_140C92C30*)pArg3)[nLocal1];
}
