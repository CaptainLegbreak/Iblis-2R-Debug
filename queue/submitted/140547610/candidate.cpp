// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140547610;
struct Object_140547610
{
    void* _unk0x00[20];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140547610
void* sub_0000000140547610(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 160);
    return &((Object_140547610*)pArg1)[nArg2];
}
