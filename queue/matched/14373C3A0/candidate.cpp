// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14373C540;
struct Object_14373C3A0;
struct Object_14373C3A0_1;
struct Object_14373C3A0_2;
struct Object_14373C3A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned short n06;                 // 0x06
    void* p08;                          // 0x08
};
struct Object_14373C3A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x438];
    void* p460;                         // 0x460
    void* p468;                         // 0x468
    void* p470;                         // 0x470
};
struct Object_14373C3A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Interface_14373C3A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(void*);
};

int sub_000000014372FCC0(unsigned char);   // 0x000000014372FCC0
void* sub_000000014373C540(Object_14373C540*, int);   // 0x000000014373C540

// 0x000000014373C3A0
void sub_000000014373C3A0(Object_14373C3A0_1* pArg1, Object_14373C3A0* pArg2)
{
    sub_000000014372FCC0(!(pArg2->n06 % 8) ? true : false);
    sub_000000014372FCC0(!((unsigned long long)pArg2 % 8) ? true : false);
    if (!pArg1->p460)
    {
        pArg1->p460 = pArg2->p08;
    }
    pArg1->p468 = pArg2->p08;
    if (pArg1->p470 < pArg1->p468)
    {
        pArg1->p470 = pArg1->p468;
    }
    if (pArg1->p18)
    {
        ((void (*)(void*, void*))pArg1->p18)(pArg2, pArg1->p20);
    }
    ((Interface_14373C3A0*)pArg1)->vf11(pArg2);
    if (!pArg2->n01)
    {
        ((Interface_14373C3A0*)pArg1)->vf5(pArg2);
        return;
    }
    Object_14373C3A0_2* pLocal1 = (Object_14373C3A0_2*)sub_000000014373C540((Object_14373C540*)pArg1, pArg2->n01);
    if (pLocal1)
    {
        ((void (*)(void*, void*))pLocal1->p08)(pArg2, pLocal1->p10);
    }
}
