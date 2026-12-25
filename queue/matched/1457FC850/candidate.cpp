// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FC850;
struct Object_1457FC850_1;
struct Object_1457FC850_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    double d20;                             // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_1457FC850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    double d20;                             // 0x20
    unsigned char n28;                      // 0x28
};

bool sub_00000001457FBA90(void*, void*);   // 0x00000001457FBA90

// 0x00000001457FC850
bool sub_00000001457FC850(Object_1457FC850* pArg1, Object_1457FC850_1* pArg2)
{
    void* pLocal1;
    return pArg1->p00 == pArg2->p00 && pArg1->p08 == pArg2->p08 && pArg1->p10 == pArg2->p10 && pArg1->p18 == pArg2->p18 && pArg1->d20 == pArg2->d20 && (pLocal1 = &pArg1->n28, sub_00000001457FBA90(pLocal1, &pArg2->n28));
}
