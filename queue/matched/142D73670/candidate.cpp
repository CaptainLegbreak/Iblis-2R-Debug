// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D73670;
struct Object_142D73670
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70

// 0x0000000142D73670
bool sub_0000000142D73670(Object_142D73670* pArg1, int nArg2, unsigned char nArg3)
{
    bool bLocal1 = false;
    if (nArg2 == 0x400)
    {
        void* pLocal2 = &pArg1->n108;
        *(unsigned char*)sub_0000000142B13C70(pLocal2, (void*)16) = nArg3;
        bLocal1 = true;
    }
    else if (nArg2 == 0x800)
    {
        void* pLocal3 = &pArg1->n108;
        *(unsigned char*)sub_0000000142B13C70(pLocal3, (void*)17) = nArg3;
        bLocal1 = true;
    }
    return bLocal1;
}
