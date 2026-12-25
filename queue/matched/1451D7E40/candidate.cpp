// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1451DA590;
struct Object_1451DA590_1;
struct Object_1451D7E40;
struct Object_1451D7E40_1;
struct Object_1451D7E40_2;
struct Object_1451D7E40_3;
struct Object_1451D7E40
{
    unsigned char n00;                  // 0x00
};
struct Object_1451D7E40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                  // 0x70
};
struct Object_1451D7E40_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1451D7E40_3
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Interface_1451D7E40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*, void*);
};

void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void sub_00000001451DA560(void*);   // 0x00000001451DA560
void* sub_00000001451DA590(Object_1451DA590*, Object_1451DA590_1*);   // 0x00000001451DA590
void* sub_00000001451DA6B0(void*, void*);   // 0x00000001451DA6B0
void* sub_00000001451DA970(void*, void*);   // 0x00000001451DA970

// one object in the frame
struct Group_1451D7E40_4
{
    int nLocal4;
    Object_1451D7E40_2 tLocal5;
};

// 0x00000001451D7E40
void* sub_00000001451D7E40(Object_1451D7E40_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!((Object_1451D7E40*)sub_000000014511DF30(&pArg1->n20))->n00)
    {
        InlineString16(pArg2);
        return pArg2;
    }
    void* pLocal1 = &pArg1->n70;
    void* pLocal2 = sub_00000001451DA6B0(pLocal1, pArg3);
    Object_1451D7E40_3* pLocal3 = (Object_1451D7E40_3*)sub_00000001451DA970(pLocal2, &pArg4);
    Group_1451D7E40_4 tGroup4;
    tGroup4.nLocal4 = 0;
    InlineString16(&tGroup4.tLocal5);
    tGroup4.tLocal5.p28 = 0;
    tGroup4.tLocal5.p30 = 0;
    sub_00000001451DA590((Object_1451DA590*)pLocal3, (Object_1451DA590_1*)(&tGroup4.nLocal4));
    sub_00000001451DA560(&tGroup4.nLocal4);
    pLocal3->p30 = pArg5;
    pLocal3->p38 = pArg6;
    pLocal3->n00 = sub_0000000145039C00();
    ((Interface_1451D7E40*)pArg1)->vf4(pArg2, pArg3, pArg4, pLocal3);
    return pArg2;
}
