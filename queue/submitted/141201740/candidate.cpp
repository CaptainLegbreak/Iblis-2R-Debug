// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141201740;
struct Object_141201740_1;
struct Object_141201740_2;
struct Object_141201740_3;
struct Object_141201740_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141201740_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141201740_1
{
    void* _unk0x00[3];
};
struct Object_141201740
{
    void* _unk0x00[4];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141211AE0(int, void*, void*);   // 0x0000000141211AE0
bool sub_000000014121D960(void*, void*);   // 0x000000014121D960
void* sub_0000000141297250(void*);   // 0x0000000141297250

// 0x0000000141201740
void* sub_0000000141201740(int nArg1, Object_141201740_2* pArg2, void* pArg3)
{
    Object_141201740 tLocal1;
    Object_141201740_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000141201740 : (void*)sub_0000000141211AE0;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_141201740_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_000000014121D960(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_141201740_1*)sub_0000000141297250(&tLocal1);
        *(Object_141201740_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}
