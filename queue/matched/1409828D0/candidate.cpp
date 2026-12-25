// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409828D0;
struct Object_1409828D0
{
    int _unk0x00[35];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409828D0
void* sub_00000001409828D0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 140);
    return &((Object_1409828D0*)pArg1)[nArg3];
}
