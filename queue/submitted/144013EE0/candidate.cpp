// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14074C0B0;
struct Object_1415FD020;
struct Object_144013CE0;
struct Object_1440141C0_1;
struct Object_144013EE0;
struct Object_144013EE0_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_144013EE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
};
struct Object_144013EE0_1
{
    long long _unk0x00[36];
};
struct Interface_144013EE0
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
struct Interface_144013EE0_1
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

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000144013CE0(Object_144013CE0*);   // 0x0000000144013CE0
void sub_00000001440141C0(Object_1440141C0_1*);   // 0x00000001440141C0

// 0x0000000144013EE0
void sub_0000000144013EE0(Object_144013EE0* pArg1)
{
    if (pArg1->n40 && pArg1->n41)
    {
        if (sub_000000014074C0B0((Object_14074C0B0*)pArg1->p08))
        {
            void* pLocal1 = pArg1->p08;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal1, 0);
            void* pLocal2 = pArg1->p10;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal2, 1);
            if (pArg1->p30 && pArg1->p38)
            {
                ((Interface_144013EE0*)pArg1->p30)->vf10(0);
                ((Interface_144013EE0_1*)pArg1->p38)->vf10(1);
            }
        }
        else
        {
            void* pLocal3 = pArg1->p08;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal3, 1);
            void* pLocal4 = pArg1->p10;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal4, 0);
            if (pArg1->p30 && pArg1->p38)
            {
                ((Interface_144013EE0*)pArg1->p30)->vf10(1);
                ((Interface_144013EE0_1*)pArg1->p38)->vf10(0);
            }
        }
    }
    else
    {
        sub_0000000144013CE0((Object_144013CE0*)pArg1);
        if (pArg1->p18)
        {
            Object_144013EE0_1 tLocal5;
            sub_0000000140385CB0((Object_140385CB0*)(&tLocal5));
            void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"strOk"));
            void* pLocal7 = StrGetStringByKey(Object_140384160(pArg1->p18));
            sub_0000000141590370(pLocal7, pLocal6, &tLocal5, 0);
            sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        }
    }
    sub_00000001440141C0((Object_1440141C0_1*)pArg1);
}
