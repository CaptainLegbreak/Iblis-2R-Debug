// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143257210;
struct Object_143257210_1;
struct Object_143257210_2;
struct Object_143257210_3;
struct Object_143257210_4;
struct Object_143257210_5;
struct Object_143257210
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    Object_143257210_1* p28;            // 0x28
};
struct Object_143257210_2
{
    int _unk0x00[51];
};
struct Object_143257210_1
{
    char _unk0x00[0x8];
    Object_143257210_2 a08[1];
};
struct Object_143257210_3
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_143257210_4
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
};
struct Object_143257210_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20

// 0x0000000143257210
void sub_0000000143257210(Object_143257210* pArg1, int nArg2)
{
    Object_143257210_3* pLocal1 = (Object_143257210_3*)(&pArg1->p28->a08[nArg2]);
    int nLocal2 = pLocal1->nC4;
    unsigned int nLocal3 = pArg1->n00;
    Object_143257210_4* pLocal4 = (Object_143257210_4*)pArg1->p08;
    for (; nLocal3 > 0; --nLocal3, pLocal4 = (Object_143257210_4*)(&pLocal4->n40))
    {
        Object_143257210_5* pLocal5 = (Object_143257210_5*)pLocal4->p28;
        if (pLocal5)
        {
            if (pLocal4->n1C & 512)
            {
                pLocal4->n38 = pLocal5->n08;
            }
            else
            {
                if (pLocal4->n1C & 0x400)
                {
                    pLocal4->n38 = pLocal5->n08 + pLocal5->n0C;
                }
                else
                {
                    int nLocal6 = pLocal4->n30 - pLocal5->n00;
                    if (nLocal6 <= 0)
                    {
                        pLocal4->n38 = (int)(long long)sub_00000001431FBA20(nLocal6, nLocal2) + pLocal5->n08;
                    }
                    else
                    {
                        if (nLocal6 >= pLocal5->n04)
                        {
                            pLocal4->n38 = pLocal5->n08 + pLocal5->n0C + (int)(long long)sub_00000001431FBA20(nLocal6 - pLocal5->n04, nLocal2);
                        }
                        else
                        {
                            pLocal4->n38 = sub_00000001431FB910(nLocal6, pLocal5->n0C, pLocal5->n04) + pLocal5->n08;
                        }
                    }
                }
            }
            pLocal4->n1C |= 32;
        }
    }
}
