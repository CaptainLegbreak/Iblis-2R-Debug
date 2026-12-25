// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC00E0;
struct Object_140BC00E0
{
    int _unk0x00[3];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140BC00E0
void* sub_0000000140BC00E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 12;
    memcpy(pArg3, pArg1, nLocal1 * 12);
    return &((Object_140BC00E0*)pArg3)[nLocal1];
}
