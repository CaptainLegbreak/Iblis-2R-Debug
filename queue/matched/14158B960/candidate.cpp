// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14158B960;
struct Object_14158B960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

bool sub_0000000141589660(void*);   // 0x0000000141589660
bool sub_000000014158A840(void*, int);   // 0x000000014158A840

// 0x000000014158B960
bool sub_000000014158B960(Object_14158B960* pArg1, int nArg2)
{
    if (pArg1->n08 == nArg2)
        return true;
    if (nArg2 < pArg1->n00 || nArg2 > pArg1->n04)
        return false;
    pArg1->n08 = nArg2;
    if (sub_0000000141589660(&pArg1->n10))
    {
        void* pLocal1 = &pArg1->n10;
        return sub_000000014158A840(pLocal1, nArg2);
    }
    return true;
}
