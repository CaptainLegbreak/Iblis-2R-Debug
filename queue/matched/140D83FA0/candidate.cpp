// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83FA0;
struct Object_140D83FA0_1;
struct Object_140D83FA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_140D83FA0_1* p20;                // 0x20
};
struct Object_140D83FA0
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_0000000140D86030(void*);   // 0x0000000140D86030
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D83FA0
void* sub_0000000140D83FA0(Object_140D83FA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1B8;
    Object_140D83FA0_1* pLocal3 = *(Object_140D83FA0_1**)sub_0000000140D86240(pLocal2, (void*)(long long)nArg2);
    Object_140D83FA0_1* pLocal4 = nullptr;
    while (pLocal3)
    {
        if (nArg3 == pLocal3->n00 && nArg4 == pLocal3->n04)
        {
            nLocal1 = 1;
            break;
        }
        if (nArg3 > pLocal3->n00)
            break;
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p20;
    }
    if (nArg5 == 0)
    {
        if (nLocal1 != 0)
            return pLocal3;
        return nullptr;
    }
    if (nLocal1 == 0)
    {
        Object_140D83FA0_1* pLocal5 = (Object_140D83FA0_1*)sub_0000000140D86030(sub_0000000141A00380());
        pLocal5->n00 = nArg3;
        pLocal5->n04 = nArg4;
        pLocal5->p20 = pLocal3;
        if (pLocal4)
            pLocal4->p20 = pLocal5;
        else
        {
            void* pLocal6 = &pArg1->n1B8;
            *(Object_140D83FA0_1**)sub_0000000140D86240(pLocal6, (void*)(long long)nArg2) = pLocal5;
        }
        pLocal3 = pLocal5;
    }
    return pLocal3;
}
