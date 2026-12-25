// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B644C0;
struct Object_140B644C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    Object_140B644C0* p10;                  // 0x10
};

void sub_0000000140B659A0(void*, void*);   // 0x0000000140B659A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B644C0
void sub_0000000140B644C0(Object_140B644C0** pArg1, void* pArg2)
{
    Object_140B644C0* pLocal1 = *pArg1;
    Object_140B644C0* pLocal2 = nullptr;
    do
    {
        pLocal1->n00 /= 8;
        pLocal1->n04 /= 8;
        pLocal1 = pLocal1->p10;
    } while (pLocal1 != *pArg1);
    do
    {
        if (pLocal1->n00 == pLocal1->p10->n00 && pLocal1->n04 == pLocal1->p10->n04)
        {
            pLocal2 = pLocal1->p10;
            if (pLocal2 == *pArg1)
                *pArg1 = pLocal1;
            pLocal1->p10 = pLocal2->p10;
            pLocal1->n0C |= pLocal2->n0C;
            pLocal1->n08 = pLocal2->n08;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B659A0(pLocal3, pLocal2);
        }
        pLocal1 = pLocal1->p10;
    } while (pLocal1 != *pArg1);
}
