// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C0090;
struct Object_1430C0090_1;
struct Object_1430C0090_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1430C0090
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1430C0090_1 t18;                 // 0x18
};

void sub_0000000142EC0550(void*, void*);   // 0x0000000142EC0550
void sub_0000000142EC0610(void*, void*);   // 0x0000000142EC0610
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770

// 0x00000001430C0090
void sub_00000001430C0090(Object_1430C0090* pArg1, void* pArg2)
{
    if (pArg1->p00)
        sub_0000000142EC0550(pArg2, pArg1->p00);
    if (pArg1->p08)
        sub_0000000142EC0770(pArg2, pArg1->p08);
    if (pArg1->p10)
        sub_0000000142EC0610(pArg2, pArg1->p10);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    Object_1430C0090_1 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    pArg1->t18 = tLocal1;
}
