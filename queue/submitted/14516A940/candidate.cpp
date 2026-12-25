// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516A940;
struct Object_14516A940_1;
struct Object_14516A940_2;
struct Object_14516A940_2
{
    char _unk0x00[0xA8];
    long long nA8;                          // 0xA8
    long long nB0;                          // 0xB0
    char _unk0xB8[0x8];
    unsigned char nC0;                      // 0xC0
};
struct Object_14516A940_1
{
    void* _unk0x00[2];
};
struct Object_14516A940
{
    char _unk0x00[0x10];
    Object_14516A940_2* p10;                // 0x10
    long long n18;                          // 0x18
};

void sub_0000000145169480(void*);   // 0x0000000145169480
bool sub_0000000145169FD0(void*);   // 0x0000000145169FD0
void sub_000000014516EE50(void*, int);   // 0x000000014516EE50
void* sub_00000001451745B0(void*, void*);   // 0x00000001451745B0

// 0x000000014516A940
void sub_000000014516A940(Object_14516A940* pArg1, int nArg2)
{
    Object_14516A940* pLocal1 = pArg1;
    Object_14516A940_1 tLocal2;
    sub_00000001451745B0(pLocal1, &tLocal2);
    if (sub_0000000145169FD0(&tLocal2))
    {
        pArg1->p10->nA8 -= pArg1->n18;
        --pArg1->p10->nB0;
        void* pLocal3 = &pArg1->p10->nC0;
        sub_000000014516EE50(pLocal3, nArg2);
    }
    sub_0000000145169480(&tLocal2);
}
