// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E5CA0;
struct Object_1442E5CA0_1;
struct Object_1442E5CA0_2;
struct Object_1442E5CA0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
};
struct Object_1442E5CA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1442E5CA0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_000000014021C870(void*, void*, void*, int);   // 0x000000014021C870
void sub_000000014021C931(void*, void*, void*, int);   // 0x000000014021C931

// 0x00000001442E5CA0
void sub_00000001442E5CA0(Object_1442E5CA0* pArg1, void* pArg2, Object_1442E5CA0_1* pArg3, int nArg4, Object_1442E5CA0_2* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if ((short)((unsigned short*)pArg5)[0])
        {
            if ((short)((unsigned short*)pArg5)[0] & 0xFEFE)
            {
                sub_000000014021C931(pArg1, pArg2, pArg3, nArg4);
            }
            else
            {
                sub_000000014021C870(pArg1, pArg2, pArg3, nArg4);
            }
        }
        if ((short)((unsigned short*)pArg5)[1])
        {
            if ((short)((unsigned short*)pArg5)[1] & 0xFEFE)
            {
                sub_000000014021C931(&pArg1->n40, pArg2, &pArg3->n08, nArg4);
            }
            else
            {
                sub_000000014021C870(&pArg1->n40, pArg2, &pArg3->n08, nArg4);
            }
        }
        pArg1 = (Object_1442E5CA0*)(&pArg1->n80);
        pArg3 = (Object_1442E5CA0_1*)(&((char*)pArg3)[nArg4 << 2]);
        pArg5 = (Object_1442E5CA0_2*)(&pArg5->n04);
    }
}
