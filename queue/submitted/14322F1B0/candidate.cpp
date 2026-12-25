// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct FT_StreamRec_;
struct Object_143201310;
struct Object_1432017C0;
struct Object_14322D790;
struct Object_14322D8A0;
struct Object_14322FC10;
struct Object_14322F1B0;
struct Object_14322F1B0_1;
struct Object_14322F1B0_2;
struct Object_14322F1B0_3;
struct Object_14322F1B0_4;
struct Object_14322F1B0_5;
struct Object_14322F1B0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x178];
    unsigned char n239;                 // 0x239
    char _unk0x23A[0x6];
    void* p240;                         // 0x240
    char _unk0x248[0x20];
    int n268;                           // 0x268
    char _unk0x26C[0x4];
    void* p270;                         // 0x270
};
struct Object_14322F1B0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x10];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x66B];
    int n698;                           // 0x698
};
struct Object_14322F1B0_2
{
    char _unk0x00[0x74];
    int n74;                            // 0x74
    unsigned int n78;                   // 0x78
    char _unk0x7C[0x34];
    unsigned short nB0;                 // 0xB0
    unsigned short nB2;                 // 0xB2
};
struct Object_14322F1B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xC3];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    char _unk0xD0[0x7C];
    int n14C;                           // 0x14C
    char _unk0x150[0x4];
    int n154;                           // 0x154
    int n158;                           // 0x158
    char _unk0x15C[0x14];
    void* p170;                         // 0x170
};
struct Object_14322F1B0_4
{
    void* _unk0x00[10];
};
struct Object_14322F1B0_5
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};

int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0
int sub_000000014322D790(Object_14322D790*, int, void*, FT_MemoryRec_FT**, int, unsigned short, unsigned short);   // 0x000000014322D790
void sub_000000014322D8A0(Object_14322D8A0*);   // 0x000000014322D8A0
int sub_000000014322D8F0(void*, void*, void*);   // 0x000000014322D8F0
void sub_000000014322FC10(Object_14322FC10*);   // 0x000000014322FC10
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014322F1B0
int sub_000000014322F1B0(Object_14322F1B0_1* pArg1, Object_14322F1B0* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    Object_14322F1B0_2* pLocal2 = (Object_14322F1B0_2*)pArg2;
    Object_14322F1B0_3* pLocal3 = (Object_14322F1B0_3*)(&pArg2->nC0);
    Object_14322F1B0_5* pLocal4 = (Object_14322F1B0_5*)pArg1->p08;
    pArg2->p240 = pArg1;
    pArg2->n239 = 0;
    if (!pLocal2->n74 || !pLocal2->n78)
    {
    }
    else
    {
        memset(pLocal3, 0, 376);
        pLocal3->nC8 = 7;
        pLocal3->nCC = 1;
        pLocal3->n14C = -1;
        pLocal3->n154 = 0xF5C;
        pLocal3->nC4 = 0x27A000;
        pLocal3->p170 = pArg2;
        pArg2->n268 = nArg3;
        pArg2->p270 = pArg4;
        int nLocal5 = pArg1->n2C ? pArg1->n698 + 1 : 97;
        Object_14322F1B0_4 tLocal6;
        if (sub_000000014322D790((Object_14322D790*)(&tLocal6), pArg1->n2C ? 0x5000 : 0x2000, pLocal3, (FT_MemoryRec_FT**)pArg1->p00, nLocal5, pLocal2->nB0, pLocal2->nB2))
        {
        }
        else
        {
            nLocal1 = sub_0000000143201310((Object_143201310*)pLocal4, pArg1->n18 + pLocal2->n74);
            if (nLocal1 || (nLocal1 = sub_0000000143201610((FT_StreamRec_*)pLocal4, pLocal2->n78), nLocal1))
            {
            }
            else
            {
                do
                {
                } while (false);
                nLocal1 = sub_000000014322D8F0(&tLocal6, pLocal4->p38, pLocal4->p40);
                FT_Stream_ExitFrame((Object_1432017C0*)pLocal4);
                if (nLocal1)
                {
                }
                else
                {
                    pLocal3->n00 = (unsigned char)(pLocal3->n00 & 0xFFFFFFFE);
                    if (pLocal3->n158 < 0)
                    {
                        pLocal3->n158 = -pLocal3->n158;
                    }
                    else
                    {
                        if (!pLocal3->n158)
                        {
                            pLocal3->n158 = 0x3ADE68B1;
                        }
                    }
                    if (pLocal3->nC8 > 1000 || pLocal3->nC8 < 0)
                    {
                        do
                        {
                        } while (false);
                        pLocal3->nC8 = 7;
                    }
                    if (pLocal3->nCC > 1000 || pLocal3->nCC < 0)
                    {
                        do
                        {
                        } while (false);
                        pLocal3->nCC = 1;
                    }
                }
            }
        }
        sub_000000014322FC10((Object_14322FC10*)pArg2);
        sub_000000014322D8A0((Object_14322D8A0*)(&tLocal6));
    }
    return nLocal1;
}
