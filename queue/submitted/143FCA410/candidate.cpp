// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_143FCA160;
struct Object_143FCA410;
struct Object_143FCA410_1;
struct Object_143FCA410_2;
struct Object_143FCA410_3;
struct Object_143FCA410_4;
struct Object_143FCA410
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
    char _unk0x09[0x7];
    Object_143FCA410_1* p10;            // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_143FCA410_2* p40;            // 0x40
};
struct Object_143FCA410_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FCA410_2
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_143FCA410_3
{
    void* _unk0x00[3];
};
struct Object_143FCA410_4
{
    void* _unk0x00[3];
};
struct Interface_143FCA410
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(unsigned char, int, int);
};

bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0
void* sub_00000001406FA4A0(void*);   // 0x00000001406FA4A0
void* sub_00000001406FA540(void*);   // 0x00000001406FA540
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F25430(void*);   // 0x0000000143F25430
unsigned char sub_0000000143FCA160(Object_143FCA160*);   // 0x0000000143FCA160

// 0x0000000143FCA410
void sub_0000000143FCA410(Object_143FCA410* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p38 = pArg2;
    if (pArg1->n08 == (E8)3 || !pArg1->p40 || !pArg1->p10)
    {
        return;
    }
    unsigned char nLocal1 = sub_0000000143F25430(pArg1) ? sub_0000000143FCA160((Object_143FCA160*)pArg1) : (unsigned char)1;
    if (!nArg3 && (E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)1 && nLocal1)
    {
        ((Interface_143FCA410*)pArg1)->vf2(1, 0, 0);
        return;
    }
    void* pLocal2 = pArg1->p10->n08 ? sub_00000001406FA4A0(pArg1->p38) : sub_00000001406FA540(pArg1->p38);
    void* pLocal3 = pLocal2;
    int nLocal4 = pArg1->p40->n80;
    Object_143FCA410_3 tLocal5;
    sub_0000000140648FA0(pLocal3, &tLocal5, &nLocal4);
    void* pLocal6 = &tLocal5;
    Object_143FCA410_4 tLocal7;
    if (sub_0000000140477760(pLocal6, sub_0000000140561350(pLocal3, &tLocal7)))
    {
        ((Interface_143FCA410*)pArg1)->vf2(1, 0, 0);
        return;
    }
    ((Interface_143FCA410*)pArg1)->vf2(0, 0, 0);
}
