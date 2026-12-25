// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14038FF10;
struct Object_14069E330;
struct Object_1415B02A0_1;
struct Object_1415B0C80;
struct Object_1416A1CD0;
struct Object_1416A1CD0_1;
struct Object_1416A1CD0_2;
struct Object_1416A1CD0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416A1CD0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3];
    unsigned char nA4;                  // 0xA4
};
struct Object_1416A1CD0_2
{
    int n00;                            // 0x00
};
struct Interface_1416A1CD0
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
    virtual void vf10(unsigned char);
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001416A1EF0(void*);   // 0x00000001416A1EF0

// 0x00000001416A1CD0
void sub_00000001416A1CD0(Object_1416A1CD0_1* pArg1)
{
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (sub_000000014038FF10((Object_14038FF10*)sub_00000001416A1EF0(pArg1)))
    {
        ((Interface_1416A1CD0*)pArg1)->vf10(1);
        void* pLocal1 = sub_00000001416A1EF0(pArg1);
        float fLocal2 = sub_000000014069E330((Object_14069E330*)sub_00000001416A1EF0(pArg1));
        Object_1416A1CD0 tLocal3;
        tLocal3.n00 = pArg1->n90;
        tLocal3.n04 = pArg1->n88;
        ((Object_1415B0AE0*)pLocal1)->sub_00000001415B0AE0((void**)(&tLocal3));
        int nLocal4 = (int)((float)sub_0000000140847840(pLocal1) * fLocal2);
        int nLocal5 = (int)((float)sub_00000001408DC000(pLocal1) * fLocal2);
        sub_00000001415B0C80((Object_1415B0C80*)pArg1, pArg1->n90 + ((Object_1416A1CD0_2*)sub_0000000140352A80(&nLocal4, &pArg1->n98, &pArg1->n9C))->n00 + pArg1->n94);
        ((Object_1415B0CE0*)pArg1)->sub_00000001415B0CE0(pArg1->n88 + ((Object_1416A1CD0_2*)sub_0000000140352A80(&nLocal5, &pArg1->nA0, &pArg1->nA4))->n00 + pArg1->n8C);
        return;
    }
    ((Interface_1416A1CD0*)pArg1)->vf10(0);
}
