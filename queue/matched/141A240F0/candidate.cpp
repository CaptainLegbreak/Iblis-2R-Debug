// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A240F0;
struct Object_141A240F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    char _unk0x18[0x20];
    long long n38;                      // 0x38
};


// 0x0000000141A240F0
bool sub_0000000141A240F0(Object_141A240F0* pArg1)
{
    void* pLocal1 = (char*)pArg1->p08 + pArg1->n10;
    return pArg1->n38 >= (long long)pLocal1;
}
