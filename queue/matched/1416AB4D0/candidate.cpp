// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1416AB4D0;
struct Object_1416AB4D0_1;
struct Object_1416AB4D0_2;
struct Object_1416AB4D0_3;
struct Object_1416AB4D0_4;
struct Object_1416AB4D0_5;
struct Object_1416AB4D0_6;
struct Object_1416AB4D0_7;
struct Object_1416AB4D0_8;
struct Object_1416AB4D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1416AB4D0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_1416AB4D0_2
{
    void* _unk0x00[2];
};
struct Object_1416AB4D0_3
{
    int n00;                            // 0x00
};
struct Object_1416AB4D0_4
{
    Object_1416AB4D0_4() = default; Object_1416AB4D0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416AB4D0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1416AB4D0_6
{
    void* _unk0x00[2];
};
struct Object_1416AB4D0_7
{
    void* _unk0x00[2];
};
struct Object_1416AB4D0_8
{
    void* _unk0x00[3];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
bool sub_00000001416ABA30(void*, void*);   // 0x00000001416ABA30

// 0x00000001416AB4D0
void sub_00000001416AB4D0(Object_1416AB4D0_1* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_0000000141598490(pArg1);
    Object_1416AB4D0* pLocal3 = (Object_1416AB4D0*)sub_00000001415991D0(pLocal2);
    void* pLocal4 = sub_0000000141599280(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1416AB4D0*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3;
        if (sub_00000001416ABA30(pArg1, sub_000000014072C410(pLocal5)))
        {
            Object_1416AB4D0_4 tLocal12;
            if (!pLocal1)
            {
                int nLocal6 = 0;
                if (!pArg1->n8C)
                {
                    nLocal6 = 0;
                }
                else
                {
                    void* pLocal7 = sub_000000014069DE00(pLocal5);
                    Object_1416AB4D0_2 tLocal9;
                    void* pLocal8 = GetRect((Object_1415B0990*)pLocal7, (Object_1415B0990_2*)(&tLocal9));
                    void* pLocal10;
                    nLocal6 = -((Object_1416AB4D0_3*)sub_000000014041E630((Object_14041E630_1*)pLocal8, (Object_14041E630*)(&pLocal10)))->n00;
                }
                void* pLocal11 = sub_000000014069DE00(pLocal5);
                tLocal12.n00 = nLocal6;
                void* pLocal13 = sub_000000014069DE00(pLocal5);
                void* pLocal14;
                tLocal12.n04 = ((Object_1416AB4D0_5*)sub_0000000140728570(pLocal13, &pLocal14))->n04;
                ((Object_1415B0AE0*)pLocal11)->sub_00000001415B0AE0((void**)(&tLocal12));
                pLocal1 = sub_000000014072C410(pLocal5);
            }
            else
            {
                int nLocal15 = 0;
                if (!pArg1->n8C)
                {
                    Object_1416AB4D0_6 tLocal16;
                    nLocal15 = sub_000000014041E610((Object_14041E610*)GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal16))) + pArg1->n88;
                }
                else
                {
                    void* pLocal17 = sub_000000014069DE00(pLocal5);
                    Object_1416AB4D0_7 tLocal19;
                    void* pLocal18 = GetRect((Object_1415B0990*)pLocal17, (Object_1415B0990_2*)(&tLocal19));
                    Object_1416AB4D0_8 tLocal21;
                    void* pLocal22;
                    nLocal15 = sub_000000014041E520(GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal21))) - ((Object_1416AB4D0_3*)sub_000000014041E630((Object_14041E630_1*)pLocal18, (Object_14041E630*)(&pLocal22)))->n00 - pArg1->n88;
                }
                void* pLocal23 = sub_000000014069DE00(pLocal5);
                tLocal12.n08 = nLocal15;
                void* pLocal24 = sub_000000014069DE00(pLocal5);
                void* pLocal25;
                tLocal12.n0C = ((Object_1416AB4D0_5*)sub_0000000140728570(pLocal24, &pLocal25))->n04;
                ((Object_1415B0AE0*)pLocal23)->sub_00000001415B0AE0((void**)(&tLocal12.n08));
                pLocal1 = sub_000000014072C410(pLocal5);
            }
        }
    }
}
