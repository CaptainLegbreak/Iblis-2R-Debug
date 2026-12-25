// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AB65D0;
struct Object_140AB65D0
{
    int _unk0x00[15];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140AB65D0
void* sub_0000000140AB65D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 60;
    memcpy(pArg3, pArg1, nLocal1 * 60);
    return &((Object_140AB65D0*)pArg3)[nLocal1];
}
