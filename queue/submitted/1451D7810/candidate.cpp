// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1451D8550;
struct Object_1451DA590;
struct Object_1451DA590_1;
struct Object_1451D7810;
struct Object_1451D7810_1;
struct Object_1451D7810_2;
struct Object_1451D7810_3;
struct Object_1451D7810
{
    unsigned char n00;                  // 0x00
};
struct Object_1451D7810_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
};
struct Object_1451D7810_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1451D7810_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Interface_1451D7810
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451D8550(Object_1451D8550*, void*);   // 0x00000001451D8550
void sub_00000001451DA560(void*);   // 0x00000001451DA560
void* sub_00000001451DA590(Object_1451DA590*, Object_1451DA590_1*);   // 0x00000001451DA590
void* sub_00000001451DA6B0(void*, void*);   // 0x00000001451DA6B0
void* sub_00000001451DA970(void*, void*);   // 0x00000001451DA970
void* sub_00000001451DD860(void*, void*);   // 0x00000001451DD860
void* sub_00000001451DDB50(void*, void*);   // 0x00000001451DDB50
void* sub_00000001451DDC00(void*, void*);   // 0x00000001451DDC00
void* sub_00000001451DDCB0(void*, void*);   // 0x00000001451DDCB0
void* sub_00000001451DDD60(void*, void*);   // 0x00000001451DDD60
void* sub_00000001451DDE10(void*, void*);   // 0x00000001451DDE10
void* sub_0000000145866900(void*);   // 0x0000000145866900
void sub_0000000145866950(void*);   // 0x0000000145866950

// one object in the frame
struct Group_1451D7810_4
{
    int nLocal4;
    Object_1451D7810_2 tLocal5;
    char aLocal6[128];
};

// 0x00000001451D7810
void sub_00000001451D7810(Object_1451D7810_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!((Object_1451D7810*)sub_000000014511DF30(&pArg1->n20))->n00)
    {
        return;
    }
    Erase(&pArg1->n90, pArg3);
    void* pLocal1 = &pArg1->n70;
    void* pLocal2 = sub_00000001451DA6B0(pLocal1, pArg2);
    Object_1451D7810_3* pLocal3 = (Object_1451D7810_3*)sub_00000001451DA970(pLocal2, &pArg4);
    Group_1451D7810_4 tGroup4;
    tGroup4.nLocal4 = 0;
    InlineString16(&tGroup4.tLocal5);
    tGroup4.tLocal5.p28 = 0;
    tGroup4.tLocal5.p30 = 0;
    sub_00000001451DA590((Object_1451DA590*)pLocal3, (Object_1451DA590_1*)(&tGroup4.nLocal4));
    sub_00000001451DA560(&tGroup4.nLocal4);
    Erase(&pLocal3->n08, pArg3);
    pLocal3->p30 = pArg5;
    pLocal3->p38 = pArg6;
    pLocal3->n00 = sub_0000000145039C00();
    if (((Object_1451D7810*)sub_000000014511DF30(&pArg1->n30))->n00 && !sub_00000001451D8550((Object_1451D8550*)pArg1, &pLocal3->n08))
    {
        sub_0000000145866900(tGroup4.aLocal6);
        sub_00000001451DD860(tGroup4.aLocal6, pArg3);
        sub_00000001451DDC00(tGroup4.aLocal6, pArg2);
        char aLocal7[40];
        sub_00000001451DDE10(tGroup4.aLocal6, sub_000000014376FAD0(aLocal7, pArg5));
        FreeBuffer(*(Buffer*)aLocal7);
        char aLocal8[40];
        sub_00000001451DDB50(tGroup4.aLocal6, sub_000000014376FAD0(aLocal8, pArg6));
        FreeBuffer(*(Buffer*)aLocal8);
        char aLocal9[40];
        sub_00000001451DDCB0(tGroup4.aLocal6, sub_000000014376FAD0(aLocal9, pArg4));
        FreeBuffer(*(Buffer*)aLocal9);
        sub_00000001451DDD60(tGroup4.aLocal6, (void*)"recv-request");
        ((Interface_1451D7810*)pArg1->p10)->vf2(tGroup4.aLocal6);
        sub_0000000145866950(tGroup4.aLocal6);
    }
}
