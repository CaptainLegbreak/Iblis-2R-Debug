// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4F270;
struct Object_140B4F270_1;
struct Object_140B4F270_2;
struct Object_140B4F270_3;
struct Object_140B4F270_4;
struct Object_140B4F270_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140B4F270_4* p30;                // 0x30
};
struct Object_140B4F270_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B4F270_4* p08;                // 0x08
    Object_140B4F270_3* p10;                // 0x10
};
struct Object_140B4F270_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};
struct Object_140B4F270_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    Object_140B4F270* p90;                  // 0x90
};
struct Object_140B4F270
{
    Object_140B4F270_3* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C780(void*);   // 0x0000000140B4C780
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void* sub_0000000140B4C9B0(void*);   // 0x0000000140B4C9B0
int sub_0000000140B4F200(void*);   // 0x0000000140B4F200
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B4F270
void sub_0000000140B4F270(Object_140B4F270_1* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p90->n20;
    Object_140B4F270_2* pLocal2 = (Object_140B4F270_2*)sub_0000000140B4C780(pLocal1);
    for (Object_140B4F270_2* pLocal3 = (Object_140B4F270_2*)sub_0000000140B4C9B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4F270_2* pLocal4 = pLocal2;
        if (sub_0000000140B4F200(pLocal4))
            sub_0000000140B815D0(pArg2, pLocal4->n08, pLocal4->n0C, (void*)1, 0);
    }
    void* pLocal5 = &pArg1->n10;
    Object_140B4F270_1** pLocal6 = (Object_140B4F270_1**)sub_0000000140B4C740(pLocal5);
    for (Object_140B4F270_1** pLocal7 = (Object_140B4F270_1**)sub_0000000140B4C960(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_140B4F270_1* pLocal8 = *pLocal6;
        if (pLocal8 != pArg1 && pLocal8->p90)
        {
            for (Object_140B4F270_3* pLocal9 = pLocal8->p90->p00; pLocal9; pLocal9 = pLocal9->p10)
            {
                if (pLocal9->n00 != 0)
                    continue;
                Object_140B4F270_4* pLocal10 = pLocal9->p08;
                while (pLocal10)
                {
                    if (sub_0000000140B4F200(pLocal10))
                    {
                        int nLocal11 = pLocal8->n68 + pLocal10->n08;
                        int nLocal12 = pLocal8->n6C + pLocal10->n0C;
                        if (sub_0000000140A2B8F0(&pArg1->n68, nLocal11, nLocal12))
                        {
                            nLocal11 -= pArg1->n68;
                            nLocal12 -= pArg1->n6C;
                            sub_0000000140B815D0(pArg2, nLocal11, nLocal12, (void*)1, 0);
                        }
                    }
                    pLocal10 = pLocal10->p30;
                }
            }
        }
    }
}
