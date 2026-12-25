// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406999D0;
struct Object_141598710;
struct Object_141598750;
struct Object_1415987D0;
struct Object_1415D8460_1;
struct Object_141633240;
struct Object_141632A20;
struct Object_141632A20_1;
struct Object_141632A20_2;
struct Object_141632A20_3;
struct Object_141632A20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x11F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x11F];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x27];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_141632A20_1
{
    void* _unk0x00[2];
};
struct Object_141632A20_2
{
    void* _unk0x00[2];
};
struct Object_141632A20_3
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_0000000140366F00(void*);   // 0x0000000140366F00
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_0000000141598710(Object_141598710*, void*);   // 0x0000000141598710
void* sub_0000000141598750(Object_141598750*, void*);   // 0x0000000141598750
void sub_00000001415987D0(Object_1415987D0*, unsigned char);   // 0x00000001415987D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141633240(void*, Object_141633240*);   // 0x0000000141633240
void* sub_0000000141633C00(void*);   // 0x0000000141633C00

// 0x0000000141632A20
void sub_0000000141632A20(void* pArg1, void* pArg2)
{
    Object_141632A20* pLocal1 = (Object_141632A20*)sub_0000000141633240(pArg1, (Object_141633240*)sub_0000000141633C00(pArg2));
    if (pLocal1)
    {
        sub_0000000141598710((Object_141598710*)pArg1, sub_00000001406A3090(&pLocal1->n10));
        sub_0000000141598750((Object_141598750*)pArg1, sub_00000001406A3090(&pLocal1->n130));
        sub_00000001415987D0((Object_1415987D0*)pArg1, pLocal1->n250);
        void* pLocal2 = sub_000000014069D660(pArg1, (void*)"Prompt");
        if (pLocal2)
        {
            void* pLocal3 = &pLocal1->n258;
            Object_141632A20_1 tLocal4;
            ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal4);
        }
        void* pLocal5 = sub_00000001406A2C30(pArg1, (void*)"Confirm");
        if (pLocal5)
        {
            void* pLocal6 = &pLocal1->n280;
            Object_141632A20_2 tLocal7;
            ((sub_00000001403C03E0_Pair*)pLocal6)->Make(&tLocal7);
            sub_00000001406999D0((Object_1406999D0*)pLocal5, &tLocal7);
        }
        void* pLocal8 = sub_00000001406A2C30(pArg1, (void*)"Dismiss");
        if (pLocal8)
        {
            void* pLocal9 = &pLocal1->n2A8;
            Object_141632A20_3 tLocal10;
            ((sub_00000001403C03E0_Pair*)pLocal9)->Make(&tLocal10);
            sub_00000001406999D0((Object_1406999D0*)pLocal8, &tLocal10);
        }
    }
    sub_0000000140366F00(pArg2);
}
