// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14138A490;
struct Object_14138A490_1;
struct Object_14138A490_1
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};
struct Object_14138A490
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};

// 0x000000014138A490
bool sub_000000014138A490(void* pArg1, Object_14138A490* pArg2, Object_14138A490_1* pArg3)
{
    int nLocal1 = *pArg2->p08;
    void* pLocal2 = pArg2->p00;
    int nLocal3 = *pArg3->p08;
    void* pLocal4 = pArg3->p00;
    return nLocal1 < nLocal3 || nLocal1 == nLocal3 && pLocal2 < pLocal4;
}
