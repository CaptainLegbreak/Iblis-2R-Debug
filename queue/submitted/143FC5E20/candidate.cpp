// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC5E20;
struct Object_143FC5E20
{
    void* _unk0x00[41];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143FC5E20
void* sub_0000000143FC5E20(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 328;
    memcpy(pArg3, pArg1, nLocal1 * 328);
    return &((Object_143FC5E20*)pArg3)[nLocal1];
}
