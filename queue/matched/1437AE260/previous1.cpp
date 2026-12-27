// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE820;
struct Object_1437AE820
{
    char _unk0x00[0x650];
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
};

int sub_00000001437AE5B0(void*, void*);   // 0x00000001437AE5B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AE820(Object_1437AE820*);   // 0x00000001437AE820
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437AE260
int sub_00000001437AE260(Object_1437AE820** pArg1, void* pArg2)
{
    Object_1437AE820* pLocal1 = *pArg1;
    if (!pLocal1)
    {
        int nLocal2 = bcInternalResult(2);
        return nLocal2;
    }
    pLocal1->n651 = 1;
    int nLocal3 = sub_00000001437AE5B0(pLocal1, pArg2);
    pLocal1->n651 = 0;
    if (pLocal1->n650)
        sub_00000001437AE820(pLocal1);
    return nLocal3;
}
