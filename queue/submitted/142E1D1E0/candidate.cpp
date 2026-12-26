// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142E1EFD0;
struct Object_142E1D1E0;
struct Object_142E1D1E0_1;
struct Object_142E1D1E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
};
struct Object_142E1D1E0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_142E1D1E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};

struct Part_142DE1EE0
{
    Part_142DE1EE0(void*);   // 0x0000000142DD97D0
    // iblis: differs a constructor
    void* aData[1];
};
struct Held_142DE1EE0
{
    ~Held_142DE1EE0();   // 0x0000000142DE1EE0
    Part_142DE1EE0 tPart;
};
struct sub_0000000142DF46B0_Object
{
    ~sub_0000000142DF46B0_Object();   // 0x0000000142DF46B0
    void* _unk0x00[1];
};
bool sub_0000000142DE5460(void*, void*);   // 0x0000000142DE5460
void* sub_0000000142E1EFD0(Object_142E1EFD0*);   // 0x0000000142E1EFD0
void* sub_0000000144646AE0(void*);   // 0x0000000144646AE0
bool sub_0000000144646BC0(void*, void*);   // 0x0000000144646BC0
bool sub_0000000144649260(void*, void*, void*, void*);   // 0x0000000144649260
bool sub_0000000144649920(void*, void*);   // 0x0000000144649920
bool sub_000000014470F140(void*, int);   // 0x000000014470F140

// 0x0000000142E1D1E0
bool sub_0000000142E1D1E0(Object_142E1D1E0* pArg1, void* pArg2, void* pArg3, Object_142E1D1E0_1* pArg4)
{
    void* pLocal2;
    void* pLocal1;
    if (!sub_0000000144646BC0(pArg1, pArg2) || (pLocal1 = &pArg1->n10, pLocal2 = sub_0000000142E1EFD0((Object_142E1EFD0*)pArg1), !sub_0000000144649260(pLocal1, (void*)&(const Held_142DE1EE0&)Held_142DE1EE0{ Part_142DE1EE0(pArg4) }, pArg3, ((Interface_142E1D1E0*)pLocal2)->vf2())))
    {
        ((sub_0000000142DF46B0_Object*)pArg1)->sub_0000000142DF46B0_Object::~sub_0000000142DF46B0_Object();
        return false;
    }
    void* pLocal3 = &pArg4->n18;
    if (sub_0000000142DE5460(pLocal3, 0))
    {
        return false;
    }
    void* pLocal4 = &pArg1->n10;
    if (!sub_0000000144649920(pLocal4, &pArg4->n18))
    {
        return false;
    }
    void* pLocal5 = sub_0000000144646AE0(pArg1);
    if (pLocal5 && !sub_000000014470F140(pLocal5, pArg1->n14))
    {
        return false;
    }
    return true;
}
