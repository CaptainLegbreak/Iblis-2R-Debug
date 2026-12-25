// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323B5C0;
struct Object_14323B5C0_1;
struct Object_14323B5C0_1
{
    void* p00;                              // 0x00
    Object_14323B5C0* p08;                  // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14323B5C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0

// 0x000000014323B5C0
int sub_000000014323B5C0(Object_14323B5C0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14323B5C0* pLocal1 = nullptr;
    int nLocal2;
    pLocal1 = (Object_14323B5C0*)sub_00000001431FCDB0(pArg2, 32, &nLocal2);
    if (nLocal2 != 0)
        return nLocal2;
    pLocal1->p08 = pArg3;
    pLocal1->p00 = pArg3;
    pLocal1->p10 = pArg4;
    pLocal1->n18 = 2;
    pArg1->p00 = pArg2;
    pArg1->p08 = pLocal1;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    return 0;
}
