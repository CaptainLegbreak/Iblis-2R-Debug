// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA07E0;
struct Object_140BA07E0
{
    int _unk0x00[33];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BA07E0
void* sub_0000000140BA07E0(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 132);
    return &((Object_140BA07E0*)pArg1)[nArg2];
}
