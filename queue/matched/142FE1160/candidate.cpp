// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE1160;
struct Object_142FE1160
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000141C68220(void*, unsigned int);   // 0x0000000141C68220

// 0x0000000142FE1160
void sub_0000000142FE1160(Object_142FE1160* pArg1, int nArg2)
{
    pArg1->n04 |= nArg2;
    for (unsigned int nLocal1 = 0; nLocal1 < 5; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n08;
        int* pLocal3 = (int*)sub_0000000141C68220(pLocal2, nLocal1);
        *pLocal3 |= nArg2;
    }
}
