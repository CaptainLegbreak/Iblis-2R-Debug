// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F01980;
struct Object_142F01980_1;
struct Object_142F01980_2;
struct Object_142F01980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142F01980_1
{
    void* p00;                          // 0x00
};
struct Object_142F01980_2
{
    Object_142F01980_1* p00;            // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142F01980
void* sub_0000000142F01980(Object_142F01980_2* pArg1, Object_142F01980* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    return memcpy(pArg2->p08, (char*)pArg1->p00->p00 + nArg3, (unsigned long long)nArg4);
}
