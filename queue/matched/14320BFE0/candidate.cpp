// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_14320BFE0;
struct Object_14320BFE0
{
    Object_1431FD090* p00;                  // 0x00
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014320BFE0
void sub_000000014320BFE0(Object_14320BFE0* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p00;
    if (pLocal1)
    {
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p30);
            pArg1->p30 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p28);
            pArg1->p28 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p18);
            pArg1->p18 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p10);
            pArg1->p10 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p20);
            pArg1->p20 = nullptr;
        } while (0);
        pArg1->n0C = 0;
        pArg1->n08 = 0;
        pArg1->n0E = 0;
        pArg1->n0A = 0;
        pArg1->p00 = nullptr;
    }
}
