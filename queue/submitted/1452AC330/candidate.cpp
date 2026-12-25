// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140883B40;
struct Object_140886B70;
struct Object_14088A3C0;
struct Object_14088BDE0_1;
struct Object_1419C3800;
struct Object_1452ABC80;
struct Object_1452AC330;
struct Object_1452AC330_1;
struct Object_1452AC330_2;
struct Object_1452AC330_3;
struct Object_1452AC330_4;
struct Object_1452AC330
{
    void* _unk0x00[5];
};
struct Object_1452AC330_1
{
    long long _unk0x00[5];
};
struct Object_1452AC330_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x4F];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    char _unk0x7A[0x6];
    void* p80;                          // 0x80
};
struct Object_1452AC330_3
{
    void* p00;                          // 0x00
};
struct Object_1452AC330_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void* Member_145A5A200_58(void*, void*);   // 0x00000001408859B0
void* Member_145A51020_50(void*);   // 0x0000000140885C30
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088A3C0(Object_14088A3C0*, void*, long long);   // 0x000000014088A3C0
void sub_000000014088BDE0(Object_14088BDE0_1*, unsigned char);   // 0x000000014088BDE0
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_00000001419C3800(Object_1419C3800*, long long, unsigned char);   // 0x00000001419C3800
void sub_00000001451F3990(void*);   // 0x00000001451F3990
int sub_00000001452ABC80(Object_1452ABC80*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001452ABC80

// 0x00000001452AC330
void* sub_00000001452AC330(Object_1452AC330_2* pArg1, void* pArg2, Object_1452AC330_4* pArg3, void* pArg4)
{
    Object_1452AC330 tLocal1;
    Member_145A51020_50(&tLocal1);
    Object_1452AC330_1 tLocal2;
    Member_145A51020_50(&tLocal2);
    void* pLocal3 = pArg3;
    if (!pArg1->n78)
    {
        Object_1452AC330_3 tLocal4 = {};
        pArg1->p70 = tLocal4.p00;
    }
    sub_00000001419C3800((Object_1419C3800*)(&tLocal1), 8, 0);
    pArg1->p80 = 0;
    for (; pArg3 != pArg4; pArg1->p80 = (void*)((long long)((char*)pArg3 - (char*)pLocal3) >> 1))
    {
        void* pLocal5 = Library_1419B5B20(&tLocal1, 0);
        void* pLocal6 = pArg1->p08;
        void* pLocal7 = (char*)pLocal5 + (long long)sub_000000014088C800(&tLocal1);
        void* pLocal8 = pArg3;
        unsigned long long nLocal9;
        switch (sub_00000001452ABC80((Object_1452ABC80*)pLocal6, &pArg1->p70, pLocal8, pArg4, &pArg3, pLocal5, pLocal7, &nLocal9))
        {
        case 0:
        case 1:
            if (pLocal5 < (void*)nLocal9)
            {
                sub_000000014088A3C0((Object_14088A3C0*)(&tLocal2), pLocal5, nLocal9 - (long long)pLocal5);
            }
            else
            {
                if (sub_000000014088C800(&tLocal1) < (void*)16)
                {
                    sub_00000001419C3800((Object_1419C3800*)(&tLocal1), 8, 0);
                }
                else
                {
                    if (pArg1->n79)
                    {
                        Member_145A5A200_58(pArg2, &pArg1->n20);
                        sub_0000000140886B70((Object_140886B70*)(&tLocal2));
                        sub_0000000140886B70((Object_140886B70*)(&tLocal1));
                        return pArg2;
                    }
                    else
                    {
                        sub_00000001451F3990((void*)"bad conversion");
                    }
                }
            }
            break;
        case 3:
            for (; pArg3 != pArg4; pArg3 = (Object_1452AC330_4*)(&pArg3->n02))
            {
                sub_000000014088BDE0((Object_14088BDE0_1*)(&tLocal2), pArg3->n00);
            }
            break;
        default:
            if (pArg1->n79)
            {
                Member_145A5A200_58(pArg2, &pArg1->n20);
                sub_0000000140886B70((Object_140886B70*)(&tLocal2));
                sub_0000000140886B70((Object_140886B70*)(&tLocal1));
                return pArg2;
                break;
            }
            sub_00000001451F3990((void*)"bad conversion");
        }
    }
    sub_00000001408858D0((Object_140883B40*)pArg2, &tLocal2);
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    sub_0000000140886B70((Object_140886B70*)(&tLocal1));
    return pArg2;
}
