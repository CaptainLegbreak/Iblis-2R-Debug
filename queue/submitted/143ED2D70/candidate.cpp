// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14050B130;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_1406A3DF0;
struct Object_1407BC9C0;
struct Object_1416024E0;
struct Object_143ED40E0;
struct Object_143ED2D70;
struct Object_143ED2D70_1;
struct Object_143ED2D70_2;
struct Object_143ED2D70_3;
struct Object_143ED2D70_4;
struct Object_143ED2D70_5;
struct Object_143ED2D70_5;
struct Object_143ED2D70_7;
struct Object_143ED2D70_5;
struct Object_143ED2D70
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                           // 0x1EC
    char _unk0x1F0[0x18];
    int n208;                           // 0x208
};
struct Object_143ED2D70_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x8F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x11F];
    void* p240;                         // 0x240
    void* p248;                         // 0x248
    void* p250;                         // 0x250
    void* p258;                         // 0x258
};
struct Object_143ED2D70_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143ED2D70_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED2D70_4
{
    void* p00;                          // 0x00
};
struct Object_143ED2D70_5
{
    void* _unk0x00[17];
};
struct Object_143ED2D70_7
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Interface_143ED2D70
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
int sub_000000014050B130(Object_14050B130*);   // 0x000000014050B130
unsigned short sub_000000014050B300(Object_14050B300*);   // 0x000000014050B300
int sub_000000014050BD80(Object_14050BD80*);   // 0x000000014050BD80
void sub_000000014057F2C0(void*, void*);   // 0x000000014057F2C0
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void sub_00000001416024E0(Object_1416024E0*, unsigned char);   // 0x00000001416024E0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
void sub_0000000143ED3260(void*, void*, void*);   // 0x0000000143ED3260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143ED40E0(Object_143ED40E0*, void*, void*);   // 0x0000000143ED40E0

struct Frame_143ED2D70_1
{
    void* pLocal14;
    void* pLocal13;
    Object_143ED2D70_5 tLocal11;
    Object_143ED2D70_5 tLocal10;
};

// 0x0000000143ED2D70
void sub_0000000143ED2D70(Object_143ED2D70* pArg1)
{
    Frame_143ED2D70_1 tFrame1;
    void* pLocal1 = sub_000000014050AED0(0);
    pArg1->n1E8 = sub_000000014050B300((Object_14050B300*)pLocal1);
    pArg1->n1EC = sub_000000014050B130((Object_14050B130*)pLocal1);
    pLocal1 = sub_000000014050AED0(pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n208; ++nLocal2)
    {
        void* pLocal3 = pArg1->p190;
        void* pLocal4 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, nLocal2);
        ((Interface_143ED2D70*)pLocal4)->vf9(pLocal1 ? true : false);
        ((Interface_143ED2D70*)pLocal4)->vf10(pLocal1 ? true : false);
        sub_00000001416024E0((Object_1416024E0*)pLocal4, 1);
        if (pLocal1)
        {
            Object_143ED2D70_1 tLocal5;
            tLocal5.p240 = sub_0000000140699470(pLocal4, (void*)"InviteButton");
            tLocal5.p248 = sub_0000000140FC06B0(pLocal4, (void*)"HostileButton");
            tLocal5.p250 = sub_0000000140FC06B0(pLocal4, (void*)"LootBodyButton");
            tLocal5.p258 = sub_0000000140FC06B0(pLocal4, (void*)"SquelchPlayerButton");
            Object_143ED2D70_2* pLocal6 = (Object_143ED2D70_2*)(&tLocal5.p240);
            Object_143ED2D70_3* pLocal7 = (Object_143ED2D70_3*)pLocal6;
            void* pLocal8 = &pLocal6->n20;
            for (; pLocal7 != pLocal8; pLocal7 = (Object_143ED2D70_3*)(&pLocal7->n08))
            {
                Object_143ED2D70_4* pLocal9 = (Object_143ED2D70_4*)pLocal7;
                if (pLocal9->p00)
                {
                    tFrame1.tLocal10 = *(Object_143ED2D70_5*)sub_00000001416C6200(pLocal9->p00);
                    tFrame1.tLocal11 = *(Object_143ED2D70_5*)(&((Object_143ED2D70_7*)sub_00000001416C6200(pLocal9->p00))->n88);
                    *(Object_143ED2D70_5*)(&tLocal5) = tFrame1.tLocal11;
                    *(Object_143ED2D70_5*)(&tLocal5.n90) = tFrame1.tLocal10;
                    sub_0000000140355A80((Object_140355A80*)(&tLocal5.n120), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
                    int nLocal12 = sub_000000014050BD80((Object_14050BD80*)pLocal1);
                    sub_000000014057F2C0(&tLocal5.n120, &nLocal12);
                    tFrame1.pLocal13 = pLocal9->p00;
                    tFrame1.pLocal14 = sub_00000001406A3090(&tLocal5.n120);
                    sub_00000001406A3DF0((Object_1406A3DF0*)tFrame1.pLocal13, tFrame1.pLocal14);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal5.n120));
                }
            }
            sub_0000000143ED3260(pArg1, pLocal4, pLocal1);
            sub_0000000143ED40E0((Object_143ED40E0*)pArg1, pLocal4, pLocal1);
            pLocal1 = sub_000000014050AED0(pLocal1);
        }
    }
}
