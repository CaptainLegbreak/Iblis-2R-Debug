// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7C230;
struct Object_140B7C230_1;
struct Object_140B7C230_1
{
    void* _unk0x00[6];
};
struct Object_140B7C230
{
    char _unk0x00[0x8];
    Object_140B7C230_1 a08[900];
    int nA8C8;                          // 0xA8C8
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B7C230
void* PATH_IDAStar_GetNewNode(Object_140B7C230* pArg1)
{
    if (pArg1->nA8C8 == 900)
    {
        return 0;
    }
    void* pLocal1 = &pArg1->a08[pArg1->nA8C8];
    ++pArg1->nA8C8;
    memset(pLocal1, 0, 48);
    return pLocal1;
}
