// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_1435154C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                    // 0x5098
};
struct Object_1435154C0
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    Object_1435154C0* p18;                  // 0x18
    Object_1435154C0* p20;                  // 0x20
};

void sub_0000000143511040(void*, void*);   // 0x0000000143511040
void sub_0000000143515860(void*, void*, int, void*);   // 0x0000000143515860
void* sub_0000000143515BE0(void*);   // 0x0000000143515BE0

// 0x00000001435154C0
void sub_00000001435154C0(Object_1435154C0_1* pArg1, Object_1435154C0* pArg2)
{
    for (Object_1435154C0* pLocal1 = pArg2; pLocal1; pLocal1 = pLocal1->p18)
    {
        ++pLocal1->n14;
        Object_1435154C0* pLocal2 = pLocal1;
        Object_1435154C0* pLocal3;
        while (pLocal3 = (Object_1435154C0*)sub_0000000143515BE0(pLocal2))
        {
            if (pLocal3->n14 < pLocal1->n14)
                pLocal2 = pLocal3;
            else
                break;
        }
        if (pLocal2 != pLocal1)
        {
            sub_0000000143515860(&pArg1->n5098, pLocal2, 2, pLocal1);
            sub_0000000143515860(&pArg1->n5098, pLocal1, 2, pLocal3);
            Object_1435154C0* pLocal4 = pLocal1->p18->p20;
            Object_1435154C0* pLocal5 = pLocal2->p18->p20;
            if (pLocal4 == pLocal1)
                pLocal1->p18->p20 = pLocal2;
            if (pLocal5 == pLocal2)
                pLocal2->p18->p20 = pLocal1;
            sub_0000000143511040(&pLocal1->p18, &pLocal2->p18);
            ++pArg1->n04;
        }
    }
}
