// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408EC340;
struct Object_1408EC340
{
    void* _unk0x00[5];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001408EC340
void* sub_00000001408EC340(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 40);
    return &((Object_1408EC340*)pArg1)[nArg2];
}
