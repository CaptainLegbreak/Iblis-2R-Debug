// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A88BA0;
struct Object_140A88BA0
{
    void* _unk0x00[45];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A88BA0
void* sub_0000000140A88BA0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 360;
    memcpy(pArg3, pArg1, nLocal1 * 360);
    return &((Object_140A88BA0*)pArg3)[nLocal1];
}
