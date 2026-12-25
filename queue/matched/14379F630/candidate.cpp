// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F630;
struct Object_14379F630_1;
struct Object_14379F750;
struct Object_14379F630_1
{
    void* p00;                              // 0x00
};
struct Object_14379F630
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    void* p28;                              // 0x28
};
struct Object_14379F750
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* ap38[1];                          // 0x38
    char _unk0x40[0x50];
    int n90;                                // 0x90
};

void* sub_000000014379F750(Object_14379F750*);   // 0x000000014379F750
void sub_000000014379F8C0(void*);   // 0x000000014379F8C0
void* sub_00000001437A01D0(void*);   // 0x00000001437A01D0

// 0x000000014379F630
void* sub_000000014379F630(Object_14379F750* pArg1)
{
    Object_14379F630* pLocal1 = (Object_14379F630*)sub_00000001437A01D0(&pArg1->n28);
    if (pLocal1)
        --pArg1->n90;
    else
        pLocal1 = (Object_14379F630*)sub_000000014379F750(pArg1);
    if (!pLocal1->n24)
    {
        unsigned char nLocal2 = 0;
        Object_14379F630_1* pLocal3 = (Object_14379F630_1*)pArg1->ap38;
        Object_14379F630_1* pLocal4 = pLocal3;
        for (Object_14379F630_1* pLocal5 = pLocal3 + 8; pLocal4 != pLocal5; ++pLocal4)
        {
            Object_14379F630_1* pLocal6 = pLocal4;
            if (!pLocal6->p00)
            {
                pLocal6->p00 = pLocal1->p28;
                nLocal2 = 1;
                break;
            }
        }
        if (!nLocal2)
        {
            sub_000000014379F8C0(pArg1);
            pArg1->ap38[0] = pLocal1->p28;
        }
    }
    return pLocal1;
}
