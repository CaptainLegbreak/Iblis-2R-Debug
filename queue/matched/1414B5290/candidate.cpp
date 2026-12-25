// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B5290;
struct Object_1414B5290
{
    void* _unk0x00[10];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001414B5290
void* sub_00000001414B5290(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 80;
    memcpy(pArg3, pArg1, nLocal1 * 80);
    return &((Object_1414B5290*)pArg3)[nLocal1];
}
