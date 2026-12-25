// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144475E10;
struct Object_144475E10_1;
struct Object_144475E10_2;
struct Object_144475E10_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x1F8];
};
struct Object_144475E10_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x1CE0F];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x4967];
    Object_144475E10_2 at2D778[1];          // 0x2D778
};
struct Object_144475E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x167];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1E8];
    int n358;                               // 0x358
    char _unk0x35C[0x4];
    int n360;                               // 0x360
};

extern char g_0000000149CB7208[];   // 0x0000000149CB7208
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001442C0E40(void*, int, int);   // 0x00000001442C0E40
int sub_0000000144472FC0(int, int);   // 0x0000000144472FC0
int sub_0000000144475D90(void*);   // 0x0000000144475D90
void sub_00000001444CBAE0(void*, void*);   // 0x00000001444CBAE0

// 0x0000000144475E10
void sub_0000000144475E10(Object_144475E10_1* pArg1)
{
    Object_144475E10* pLocal1 = (Object_144475E10*)(&pArg1->n28E10);
    sub_00000001442C0E40(pLocal1, pLocal1->n168, pLocal1->n16C);
    sub_0000000144475D90(pArg1);
    sub_00000001442BA720((&pArg1->at2D778[0])->ap00[0]);
    unsigned int nLocal2 = sub_0000000144472FC0(pLocal1->n358, pLocal1->n360);
    do
    {
        (&pArg1->at2D778[0])->ap00[0] = sub_00000001442BA5D0((void*)(unsigned long long)nLocal2, (void*)16);
        if (!(&pArg1->at2D778[0])->ap00[0])
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7208);
    } while (0);
    sub_00000001444CBAE0(&pArg1->n28E10, &pArg1->nC000);
}
