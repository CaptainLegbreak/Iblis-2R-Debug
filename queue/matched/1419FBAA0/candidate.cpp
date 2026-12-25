// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FBAA0;
struct Object_1419FBAA0
{
    char _unk0x00[0x104];
    int n104;                               // 0x104
    char _unk0x108[0x4];
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
};

void* sub_00000001419FBB80(void*, int);   // 0x00000001419FBB80

// 0x00000001419FBAA0
void sub_00000001419FBAA0(Object_1419FBAA0* pArg1, int nArg2)
{
    short* pLocal1 = (short*)sub_00000001419FBB80(pArg1, nArg2);
    short nLocal2 = (short)(nArg2 >> 16);
    *pLocal1 = 0;
    if (nLocal2 < pArg1->n10C)
        pArg1->n10C = nLocal2;
    if (nLocal2 == pArg1->n110)
    {
        do
        {
            pLocal1 = (short*)((long long)pLocal1 - (long long)pArg1->n104);
            --pArg1->n110;
        } while (pArg1->n110 >= 0 && !*pLocal1);
    }
    --pArg1->n114;
}
