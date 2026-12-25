// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F2F50;
struct Object_1415F2F50_1;
struct Object_1415F2F50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415F2F50
{
    char _unk0x00[0x7A0];
    unsigned char n7A0;                     // 0x7A0
};

bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void* sub_00000001415F52B0(void*, void*);   // 0x00000001415F52B0

// 0x00000001415F2F50
void* sub_00000001415F2F50(Object_1415F2F50* pArg1, Object_1415F2F50_1* pArg2, void* pArg3)
{
    if (sub_000000014158F0B0())
    {
        for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_00000001415A5880(&pArg1->n7A0); ++nLocal1)
        {
            void* pLocal2;
            void* pLocal3;
            if ((pLocal2 = (pLocal3 = &pArg1->n7A0, sub_00000001415F52B0(pLocal3, (void*)(long long)nLocal1)), sub_000000014041E1D0(pLocal2, pArg3)))
            {
                pArg2->n00 = nLocal1;
                pArg2->n04 = 1;
                return pArg2;
            }
        }
    }
    pArg2->n00 = -1;
    pArg2->n04 = -1;
    return pArg2;
}
