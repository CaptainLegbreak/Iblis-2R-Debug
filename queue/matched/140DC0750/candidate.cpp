// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC0750;
struct Object_140DC0750
{
    char _unk0x00[0x6];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DC0750
void* sub_0000000140DC0750(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 6);
    return &((Object_140DC0750*)pArg1)[nArg2];
}
