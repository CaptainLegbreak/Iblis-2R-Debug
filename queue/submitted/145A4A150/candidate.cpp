// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A4A150;
struct Object_145A4A150_1;
struct Object_145A4A150_2;
struct Object_145A4A150_3;
struct Object_145A4A150_4;
struct Object_145A4A150_5;
struct Object_145A4A150_6;
struct Object_145A4A150_7;
struct Object_145A4A150_8;
struct Object_145A4A150_9;
struct Object_145A4A150_10;
struct Object_145A4A150_11;
struct Object_145A4A150_12;
struct Object_145A4A150_13;
struct Object_145A4A150
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145A4A150_1
{
    char _unk0x00[0x10];
    Object_145A4A150_11* p10;           // 0x10
    char _unk0x18[0x1];
    char n19;                           // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};
struct Object_145A4A150_2
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_145A4A150_3
{
    void* p00;                          // 0x00
    Object_145A4A150_2* p08;            // 0x08
    Object_145A4A150_4* p10;            // 0x10
};
struct Object_145A4A150_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_145A4A150_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_145A4A150_6
{
    void* p00;                          // 0x00
};
struct Object_145A4A150_7
{
    char _unk0x00[0x10];
    Object_145A4A150_8* p10;            // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_145A4A150_8
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_145A4A150_9
{
    void* p00;                          // 0x00
};
struct Object_145A4A150_10
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};
struct Object_145A4A150_11
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_145A4A150_12
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_145A4A150_13
{
    void* _unk0x00[2];
};

bool sub_0000000145A48E80(void*, void*, void*);   // 0x0000000145A48E80
void* sub_0000000145A4A6E0(void*, void*, void*);   // 0x0000000145A4A6E0
void* sub_0000000145A4A9E0(void*);   // 0x0000000145A4A9E0
bool sub_0000000145A4ABA0(void*, void*, void*);   // 0x0000000145A4ABA0
void* sub_0000000145A4BFC0(void*, void*, void*);   // 0x0000000145A4BFC0
void* sub_0000000145A4D740(void*);   // 0x0000000145A4D740
void* sub_0000000145A4DC00(void*);   // 0x0000000145A4DC00
void* sub_0000000145A4F1A0(void*);   // 0x0000000145A4F1A0
void* sub_0000000145A4F2F0(void*);   // 0x0000000145A4F2F0

// 0x0000000145A4A150
void* sub_0000000145A4A150(void* pArg1, Object_145A4A150_5* pArg2, Object_145A4A150_1* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000145A4F2F0(pArg1);
    Object_145A4A150_3* pLocal2 = (Object_145A4A150_3*)((Object_145A4A150*)sub_0000000145A4F1A0(pArg1))->p08;
    if (pArg3->n19)
    {
        if (pLocal2->p08->n19 || sub_0000000145A48E80(pLocal1, sub_0000000145A4A9E0(&pLocal2->p10->n20), pArg4))
        {
            pArg2->p00 = pLocal2->p10;
            pArg2->n08 = 0;
            pArg2->n10 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pArg3 == pLocal2->p00)
        {
            if (sub_0000000145A48E80(pLocal1, pArg4, sub_0000000145A4A9E0(&pArg3->n20)))
            {
                pArg2->p00 = pArg3;
                pArg2->n08 = 1;
                pArg2->n10 = 0;
                return pArg2;
            }
        }
        else
        {
            if (sub_0000000145A48E80(pLocal1, pArg4, sub_0000000145A4A9E0(&pArg3->n20)))
            {
                void* pLocal4;
                Object_145A4A150_7* pLocal3 = (Object_145A4A150_7*)((Object_145A4A150_6*)sub_0000000145A4DC00(sub_0000000145A4BFC0(&pLocal4, pArg3, 0)))->p00;
                if (sub_0000000145A48E80(pLocal1, sub_0000000145A4A9E0(&pLocal3->n20), pArg4))
                {
                    if (pLocal3->p10->n19)
                    {
                        pArg2->p00 = pLocal3;
                        pArg2->n08 = 0;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                    else
                    {
                        pArg2->p00 = pArg3;
                        pArg2->n08 = 1;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                }
            }
            else
            {
                if (sub_0000000145A48E80(pLocal1, sub_0000000145A4A9E0(&pArg3->n20), pArg4))
                {
                    void* pLocal6;
                    Object_145A4A150_10* pLocal5 = (Object_145A4A150_10*)((Object_145A4A150_9*)sub_0000000145A4D740(sub_0000000145A4BFC0(&pLocal6, pArg3, 0)))->p00;
                    if (pLocal5->n19 || sub_0000000145A48E80(pLocal1, pArg4, sub_0000000145A4A9E0(&pLocal5->n20)))
                    {
                        if (pArg3->p10->n19)
                        {
                            pArg2->p00 = pArg3;
                            pArg2->n08 = 0;
                            pArg2->n10 = 0;
                            return pArg2;
                        }
                        pArg2->p00 = pLocal5;
                        pArg2->n08 = 1;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                }
                else
                {
                    pArg2->p00 = pArg3;
                    pArg2->n08 = 0;
                    pArg2->n10 = 1;
                    return pArg2;
                }
            }
        }
    }
    Object_145A4A150_12 tLocal7;
    sub_0000000145A4A6E0(pArg1, &tLocal7, pArg4);
    if (sub_0000000145A4ABA0(pArg1, tLocal7.p10, pArg4))
    {
        pArg2->p00 = tLocal7.p10;
        pArg2->n08 = 2;
        pArg2->n10 = 1;
        return pArg2;
    }
    *(Object_145A4A150_13*)pArg2 = *(Object_145A4A150_13*)(&tLocal7);
    pArg2->n10 = 0;
    return pArg2;
}
