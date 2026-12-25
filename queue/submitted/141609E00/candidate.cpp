// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403B7FE0_1;
struct Object_14069E330;
struct Object_1408AF210;
struct Object_140FA0D20;
struct Object_1415D8460_1;
struct Object_141602570;
struct Object_141609E00;
struct Object_141609E00_1;
struct Object_141609E00_2;
struct Object_141609E00_3;
struct Object_141609E00_4;
struct Object_141609E00
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_141609E00_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_141609E00_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141609E00_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141609E00_4
{
    void* _unk0x00[2];
};
struct Interface_141609E00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_0000000141602570(Object_141602570*, void*);   // 0x0000000141602570
void* sub_000000014160CB10(void*, void*);   // 0x000000014160CB10

// 0x0000000141609E00
void sub_0000000141609E00(Object_141609E00* pArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5)
{
    sub_00000001416007A0((Object_1408AF210*)pArg1->p170);
    if (sub_00000001403B8000(pArg2) > (void*)0)
    {
        void* pLocal1 = pArg2;
        Object_141609E00_1* pLocal2 = (Object_141609E00_1*)sub_00000001403B7FC0(pLocal1);
        void* pLocal3 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal1);
        for (; pLocal2 != pLocal3; pLocal2 = (Object_141609E00_1*)(&pLocal2->n28))
        {
            void* pLocal4 = pLocal2;
            void* pLocal5 = sub_0000000141600200(pArg1->p170);
            if (pLocal5)
            {
                sub_0000000141602570((Object_141602570*)pLocal5, 0);
                void* pLocal6 = sub_000000014160CB10(pLocal5, (void*)"Image");
                if (pLocal6)
                {
                    void* pLocal7 = sub_00000001406994F0(pLocal5, (void*)"TextBox");
                    if (pLocal7)
                    {
                        Object_141609E00_2 tLocal8;
                        tLocal8.n00 = nArg5 + (int)((float)sub_00000001406BBDB0(pLocal7) * sub_000000014069E380((Object_14069E330*)pLocal7) * 2.0f);
                        void* pLocal9;
                        tLocal8.n04 = ((Object_141609E00_3*)sub_000000014069E460(pLocal6, &pLocal9))->n04;
                        sub_00000001415B4760(pLocal6, &tLocal8);
                        Object_141609E00_4 tLocal10;
                        ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal10);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal10);
                    }
                }
            }
        }
        void* pLocal11 = pArg1->p170;
        sub_00000001416007D0((Object_1408AF210*)pLocal11, nArg3 % (unsigned int)nArg4, 0, 1);
        void* pLocal12 = sub_0000000140FA0D20((Object_140FA0D20*)pArg1->p170);
        if (pLocal12)
        {
            ((Interface_141609E00*)pArg1->p170)->vf17(pLocal12);
        }
    }
}
