// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091CD90;
struct Object_140922BE0;
struct Object_140922BE0
{
    Object_14091CD90* p00;                  // 0x00
    Object_14091CD90* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14091CD90
{
    char _unk0x00[0x8];
};

void sub_000000014091CD90(Object_14091CD90*, Object_14091CD90*, unsigned char);   // 0x000000014091CD90
void* sub_000000014091D980(void*);   // 0x000000014091D980
void* sub_0000000140923110(void*, void*, void*, void*);   // 0x0000000140923110

// 0x0000000140922BE0
int sub_0000000140922BE0(void*** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140922BE0 tLocal2;
    sub_0000000140923110(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14091CD90* pLocal5 = (Object_14091CD90*)sub_000000014091D980(pArg3);
        sub_000000014091CD90(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(Object_14091CD90*)sub_000000014091D980(pArg3);
    return (int)(&(*pArg1)[nLocal1]);
}
