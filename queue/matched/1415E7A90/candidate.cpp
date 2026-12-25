// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIManagerStrc;
struct Object_1415E7A90;
struct Object_1415E7A90_1;
struct Values_1415E7A90
{
    int n0;
    int n1;
};

struct Object_1415E7A90
{
    char _unk0x00[0x544];
    int n544;                           // 0x544
    int n548;                           // 0x548
};
struct Object_1415E7A90_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Interface_1415E7A90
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
    virtual void vf17();
    virtual bool vf18(Values_1415E7A90);
    virtual void vf19();
    virtual bool vf20(Values_1415E7A90);
};

void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70
int sub_00000001415CE070(void*);   // 0x00000001415CE070

// 0x00000001415E7A90
void sub_00000001415E7A90(Object_1415E7A90* pArg1)
{
    if (pArg1->n544 > 0)
    {
        int nLocal1 = pArg1->n544;
        do
        {
            --nLocal1;
        } while (nLocal1 > 0 && !((Interface_1415E7A90*)pArg1)->vf18(Values_1415E7A90{ nLocal1, pArg1->n548 }));
        if (((Interface_1415E7A90*)pArg1)->vf20(Values_1415E7A90{ nLocal1, pArg1->n548 }))
        {
            sub_00000001415CE070(sub_000000014158F8B0());
            sub_000000014158F900();
        }
    }
    if (!sub_000000014158EA50())
    {
        void* pLocal2 = sub_000000014158F8B0();
        void* pLocal3 = &((Object_1415E7A90_1*)sub_00000001406A3DB0(pArg1))->n60;
        sub_00000001415CDD70(pLocal2, pLocal3);
    }
}
