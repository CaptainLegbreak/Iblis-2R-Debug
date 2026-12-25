// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F00460;
struct Object_142F00460_1;
struct Object_142F00460
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142F00460_1
{
    void* _unk0x00[3];
};

void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142F00460
void* sub_0000000142F00460(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6)
{
    Object_142F00460 tLocal1;
    sub_0000000142F002A0(pArg1, &tLocal1, nArg4, nArg5, nArg6);
    memcpy(tLocal1.p08, pArg3, (unsigned long long)nArg4);
    *(Object_142F00460_1*)pArg2 = *(Object_142F00460_1*)(&tLocal1);
    return pArg2;
}
