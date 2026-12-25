// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1416AB780;
struct Object_1416AB780_1;
struct Object_1416AB780_2;
struct Object_1416AB780_3;
struct Object_1416AB780_4;
struct Object_1416AB780_5;
struct Object_1416AB780_6;
struct Object_1416AB780_7;
struct Object_1416AB780_8;
struct Object_1416AB780
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1416AB780_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_1416AB780_2
{
    void* _unk0x00[2];
};
struct Object_1416AB780_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1416AB780_4
{
    Object_1416AB780_4() = default; Object_1416AB780_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416AB780_5
{
    int n00;                            // 0x00
};
struct Object_1416AB780_6
{
    void* _unk0x00[2];
};
struct Object_1416AB780_7
{
    void* _unk0x00[2];
};
struct Object_1416AB780_8
{
    void* _unk0x00[3];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
bool sub_00000001416ABA30(void*, void*);   // 0x00000001416ABA30

// 0x00000001416AB780
void sub_00000001416AB780(Object_1416AB780_1* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_0000000141598490(pArg1);
    Object_1416AB780* pLocal3 = (Object_1416AB780*)sub_00000001415991D0(pLocal2);
    void* pLocal4 = sub_0000000141599280(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1416AB780*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3;
        if (sub_00000001416ABA30(pArg1, sub_000000014072C410(pLocal5)))
        {
            Object_1416AB780_4 tLocal13;
            if (!pLocal1)
            {
                int nLocal6 = 0;
                if (pArg1->n8C == 2)
                {
                    nLocal6 = 0;
                }
                else
                {
                    void* pLocal7 = sub_000000014069DE00(pLocal5);
                    Object_1416AB780_2 tLocal9;
                    void* pLocal8 = GetRect((Object_1415B0990*)pLocal7, (Object_1415B0990_2*)(&tLocal9));
                    void* pLocal10;
                    nLocal6 = -((Object_1416AB780_3*)sub_000000014041E630((Object_14041E630_1*)pLocal8, (Object_14041E630*)(&pLocal10)))->n04;
                }
                void* pLocal11 = sub_000000014069DE00(pLocal5);
                void* pLocal12 = sub_000000014069DE00(pLocal5);
                void* pLocal14;
                tLocal13.n00 = ((Object_1416AB780_5*)sub_0000000140728570(pLocal12, &pLocal14))->n00;
                tLocal13.n04 = nLocal6;
                ((Object_1415B0AE0*)pLocal11)->sub_00000001415B0AE0((void**)(&tLocal13));
                pLocal1 = sub_000000014072C410(pLocal5);
            }
            else
            {
                int nLocal15 = 0;
                if (pArg1->n8C == 2)
                {
                    Object_1416AB780_6 tLocal16;
                    nLocal15 = sub_000000014041E4B0((Object_14041E4B0*)GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal16))) + pArg1->n88;
                }
                else
                {
                    void* pLocal17 = sub_000000014069DE00(pLocal5);
                    Object_1416AB780_7 tLocal19;
                    void* pLocal18 = GetRect((Object_1415B0990*)pLocal17, (Object_1415B0990_2*)(&tLocal19));
                    Object_1416AB780_8 tLocal21;
                    void* pLocal22;
                    nLocal15 = ((int)(sub_000000014041E670(GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal21))))) - ((Object_1416AB780_3*)sub_000000014041E630((Object_14041E630_1*)pLocal18, (Object_14041E630*)(&pLocal22)))->n04 - pArg1->n88;
                }
                void* pLocal23 = sub_000000014069DE00(pLocal5);
                void* pLocal24 = sub_000000014069DE00(pLocal5);
                void* pLocal25;
                tLocal13.n08 = ((Object_1416AB780_5*)sub_0000000140728570(pLocal24, &pLocal25))->n00;
                tLocal13.n0C = nLocal15;
                ((Object_1415B0AE0*)pLocal23)->sub_00000001415B0AE0((void**)(&tLocal13.n08));
                pLocal1 = sub_000000014072C410(pLocal5);
            }
        }
    }
}
