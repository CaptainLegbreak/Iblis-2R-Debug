// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D73600;
struct Object_142D73600
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                     // 0x108
};

void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
void sub_0000000142B88060(void*, int);   // 0x0000000142B88060

// 0x0000000142D73600
bool sub_0000000142D73600(Object_142D73600* pArg1, int nArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n108;
    if (*(unsigned char*)sub_0000000142B13C70(pLocal2, (void*)17))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000142B88060(pLocal3, nArg2);
        bLocal1 = true;
    }
    return bLocal1;
}
