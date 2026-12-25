// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140984C10;
struct Object_140984C10
{
    void* _unk0x00[56];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140984C10
void* sub_0000000140984C10(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 448;
    memcpy(pArg3, pArg1, nLocal1 * 448);
    return &((Object_140984C10*)pArg3)[nLocal1];
}
