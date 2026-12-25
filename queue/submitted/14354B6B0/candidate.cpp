// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354B6B0;
struct Object_14354B6B0_1;
struct Object_14354B6B0_1
{
    char _unk0x00[0x10];
};
struct Object_14354B6B0
{
    char _unk0x00[0x8];
    Object_14354B6B0_1 at08[1];             // 0x08
    char _unk0x18[0xF0];
    unsigned int n108;                      // 0x108
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x3];
    unsigned char n110;                     // 0x110
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void sub_000000014354B7F0(void*, void*);   // 0x000000014354B7F0
void* sub_000000014354DD40(void*);   // 0x000000014354DD40
void* sub_000000014354DF80(void*);   // 0x000000014354DF80

// 0x000000014354B6B0
void sub_000000014354B6B0(Object_14354B6B0* pArg1)
{
    if (pArg1->n110)
        return;
    unsigned char nLocal1 = 1;
    while (nLocal1 && sub_0000000142B359B0(&pArg1->n10C, 5) < pArg1->n108)
    {
        nLocal1 = 0;
        if (sub_0000000142B359B0(&pArg1->n10C, 5) < pArg1->n108)
        {
            for (int nLocal2 = 3; nLocal2 >= 0; --nLocal2)
            {
                void* pLocal3 = sub_000000014354DF80(&pArg1->at08[nLocal2]);
                if (!pLocal3)
                    continue;
                pArg1->n110 = 1;
                sub_000000014354B7F0(pArg1, pLocal3);
                pArg1->n110 = 0;
                if (sub_000000014354DD40(&pArg1->at08[nLocal2]) == pLocal3)
                    return;
                nLocal1 = 1;
                break;
            }
        }
    }
}
