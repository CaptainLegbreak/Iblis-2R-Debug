// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BA630;
struct Object_1442BA630_1;
struct Object_1442BA630_1
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
};
struct Object_1442BA630
{
    Object_1442BA630* ap00[1];              // 0x00
    unsigned char an08[1];                  // 0x08
};

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442BA630
void* sub_00000001442BA630(Object_1442BA630** pArg1, Object_1442BA630_1* pArg2)
{
    Object_1442BA630* pLocal1 = nullptr;
    int nLocal2 = 16;
    if (!pArg1)
        pLocal1 = (Object_1442BA630*)sub_00000001442BA5A0(pArg2);
    else if (!pArg2)
        sub_00000001442BA720(pArg1);
    else
    {
        Object_1442BA630* pLocal3 = pArg1[-1];
        pArg1 = nullptr;
        pLocal1 = (Object_1442BA630*)sub_0000000143AB1470(pLocal3, (unsigned long long)(&pArg2->an08[nLocal2]));
        if (pLocal1)
        {
            pLocal3 = pLocal1;
            pLocal1 = (Object_1442BA630*)((long long)(&pLocal1->an08[nLocal2 - 1]) & (long long)(-nLocal2));
            pLocal1->ap00[-1] = pLocal3;
        }
    }
    return pLocal1;
}
