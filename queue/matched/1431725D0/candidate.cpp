// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE8E30;
struct Object_142F689E0;
struct Object_14315BC00;
struct Object_14317E5B0;
struct Object_14317E7B0;
struct Object_1431725D0;
struct Object_1431725D0_1;
struct Object_1431725D0_2;
struct Object_1431725D0_3;
struct Object_1431725D0_4;
struct Object_1431725D0_5;
struct Object_1431725D0_6;
struct Object_1431725D0_7;
struct Object_1431725D0_8;
struct Object_1431725D0_9;
struct Object_1431725D0_10;
struct Object_1431725D0_11;
struct Object_1431725D0_12;
struct Object_1431725D0
{
    void* p00;                          // 0x00
};
struct Object_1431725D0_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xE0];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_1431725D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431725D0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1431725D0_4
{
    int n00;                            // 0x00
};
struct Object_1431725D0_5
{
    int n00;                            // 0x00
};
struct Object_1431725D0_6
{
    int n00;                            // 0x00
};
struct Object_1431725D0_7
{
    int n00;                            // 0x00
};
struct Object_1431725D0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1431725D0_9
{
    int n00;                            // 0x00
};
struct Object_1431725D0_10
{
    Object_1431725D0_11* p00;           // 0x00
};
struct Object_1431725D0_11
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_1431725D0_12
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_0000000141CF09D0(void*);   // 0x0000000141CF09D0
void* sub_0000000141CF0A10(void*);   // 0x0000000141CF0A10
void* sub_0000000141EF5A00(void*);   // 0x0000000141EF5A00
void* sub_0000000141EF5A40(void*);   // 0x0000000141EF5A40
bool sub_0000000142B243B0(void*, void*);   // 0x0000000142B243B0
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
void* sub_0000000142DE96D0(void*);   // 0x0000000142DE96D0
void* sub_0000000142E68360(void*);   // 0x0000000142E68360
void* sub_0000000142E683A0(void*);   // 0x0000000142E683A0
void* sub_0000000142E69C60(void*);   // 0x0000000142E69C60
void* sub_0000000142E69CB0(void*);   // 0x0000000142E69CB0
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
bool sub_0000000142F689E0(Object_142F689E0*);   // 0x0000000142F689E0
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_0000000143177480(void*, void*, int);   // 0x0000000143177480
void sub_00000001431779E0(void*, void*);   // 0x00000001431779E0
void* sub_000000014317E300(void*);   // 0x000000014317E300
void* sub_000000014317E530(void*);   // 0x000000014317E530
void* sub_000000014317E550(void*);   // 0x000000014317E550
bool sub_000000014317E5B0(Object_14317E5B0*, void*);   // 0x000000014317E5B0
bool sub_000000014317E7B0(Object_14317E7B0*, void*);   // 0x000000014317E7B0
void* sub_000000014317F270(void*);   // 0x000000014317F270
void* sub_000000014317F290(void*);   // 0x000000014317F290

// 0x00000001431725D0
bool sub_00000001431725D0(Object_1431725D0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1431725D0_1* pLocal1 = (Object_1431725D0_1*)((Object_1431725D0*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg2)))->p00;
    if (!pLocal1->n1E9 && !sub_000000014315BC00((Object_14315BC00*)pLocal1))
    {
        void* pLocal2 = sub_000000014317E550(&pLocal1->n108);
        sub_000000014317E5B0((Object_14317E5B0*)pArg3, &pLocal2);
    }
    else
    {
        int nLocal3 = -1;
        void* pLocal4 = &pArg1->n10;
        Object_1431725D0_3* pLocal5 = (Object_1431725D0_3*)sub_000000014317E300(pLocal4);
        void* pLocal6 = sub_000000014317E530(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_1431725D0_3*)(&pLocal5->n10))
        {
            void* pLocal7 = pLocal5;
            int aLocal10[] = { ((Object_1431725D0_4*)sub_0000000141CF0A10(pLocal7))->n00, ((Object_1431725D0_5*)sub_0000000141EF5A00(pLocal7))->n00, ((Object_1431725D0_6*)sub_0000000141EF5A40(pLocal7))->n00, ((Object_1431725D0_7*)sub_0000000141CF09D0(pLocal7))->n00 };
            unsigned long long nLocal8 = 0;
            for (; nLocal8 < 4; ++nLocal8)
            {
                int nLocal9 = aLocal10[nLocal8];
                if (nLocal9 < 0)
                {
                    continue;
                }
                void* pLocal11 = sub_0000000142DE96D0(pArg2);
                Object_1431725D0_8* pLocal12 = (Object_1431725D0_8*)sub_0000000142E68360(pLocal11);
                void* pLocal13 = sub_0000000142E69C60(pLocal11);
                for (; pLocal12 != pLocal13; pLocal12 = (Object_1431725D0_8*)(&pLocal12->n08))
                {
                    Object_1431725D0_10* pLocal14 = (Object_1431725D0_10*)pLocal12;
                    int nLocal15;
                    sub_00000001431779E0(&nLocal15, &nLocal9);
                    Object_1431725D0_9* pLocal16 = (Object_1431725D0_9*)(&nLocal15);
                    int nLocal17 = pLocal16->n00;
                    int nLocal18 = nLocal17;
                    void* pLocal19 = sub_0000000142E69CB0(&pLocal14->p00->n108);
                    void* pLocal20 = sub_0000000142E683A0(&pLocal14->p00->n108);
                    Object_1431725D0_12* pLocal21 = (Object_1431725D0_12*)sub_0000000143177480(pLocal20, pLocal19, nLocal18);
                    if (pLocal21 != sub_0000000142E69CB0(&pLocal14->p00->n108) && sub_0000000142B243B0(sub_0000000141119BC0(pLocal21->p08), &pLocal1->nF8))
                    {
                        if (nLocal3 == -1)
                        {
                            nLocal3 = sub_0000000142F689E0((Object_142F689E0*)pLocal21->p08);
                        }
                        if (nLocal3 == sub_0000000142F689E0((Object_142F689E0*)pLocal21->p08))
                        {
                            sub_000000014317E7B0((Object_14317E7B0*)pArg3, &pLocal21);
                        }
                        else
                        {
                            return true;
                        }
                        if (sub_000000014317F270(pArg3) == sub_000000014317F290(&pArg1->n10))
                        {
                            return true;
                        }
                        break;
                    }
                }
            }
        }
    }
    return sub_000000014317F270(pArg3) > (void*)0;
}
