// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D8230;
struct Object_1451D8230_1;
struct Object_1451D8230_2;
struct Object_1451D8230_3;
struct Object_1451D8230_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451D8230_2
{
    void* _unk0x00[16];
};
struct Object_1451D8230_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1451D8230
{
    char _unk0x00[0x10];
    Object_1451D8230_3* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    unsigned char n70;                      // 0x70
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451D8550(void*, void*);   // 0x00000001451D8550
void* sub_00000001451DA6B0(void*, void*);   // 0x00000001451DA6B0
void* sub_00000001451DA970(void*, void*);   // 0x00000001451DA970
void* sub_00000001451DC450(void*, void*);   // 0x00000001451DC450
void* sub_00000001451DD860(void*, void*);   // 0x00000001451DD860
void sub_00000001451DD910(void*, int);   // 0x00000001451DD910
void* sub_00000001451DDB50(void*, void*);   // 0x00000001451DDB50
void* sub_00000001451DDC00(void*, void*);   // 0x00000001451DDC00
void* sub_00000001451DDCB0(void*, void*);   // 0x00000001451DDCB0
void* sub_00000001451DDD60(void*, void*);   // 0x00000001451DDD60
void* sub_00000001451DDE10(void*, void*);   // 0x00000001451DDE10
void* sub_00000001451DDEC0(void*, void*);   // 0x00000001451DDEC0
void* sub_0000000145866900(void*);   // 0x0000000145866900
void sub_0000000145866950(void*);   // 0x0000000145866950

// 0x00000001451D8230
void* sub_00000001451D8230(Object_1451D8230* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->n20))
    {
        InlineString16(pArg2);
        return pArg2;
    }
    void* pLocal1 = &pArg1->n70;
    void* pLocal2 = sub_00000001451DA6B0(pLocal1, pArg3);
    Object_1451D8230_1* pLocal3 = (Object_1451D8230_1*)sub_00000001451DA970(pLocal2, &pArg4);
    Buffer tLocal4;
    D2Value1414FAA90Strc(&tLocal4, &pLocal3->n08);
    int nLocal5 = sub_0000000145039C00() - pLocal3->n00;
    if (*(unsigned char*)sub_000000014511DF30(&pArg1->n30) && !sub_00000001451D8550(pArg1, &pLocal3->n08))
    {
        Object_1451D8230_2 tLocal6;
        sub_0000000145866900(&tLocal6);
        sub_00000001451DD860(&tLocal6, &pLocal3->n08);
        sub_00000001451DDC00(&tLocal6, pArg3);
        Buffer tLocal7;
        sub_00000001451DDE10(&tLocal6, sub_000000014376FAD0(&tLocal7, pLocal3->p30));
        FreeBuffer(tLocal7);
        Buffer tLocal8;
        sub_00000001451DDB50(&tLocal6, sub_000000014376FAD0(&tLocal8, pLocal3->p38));
        FreeBuffer(tLocal8);
        Buffer tLocal9;
        sub_00000001451DDCB0(&tLocal6, sub_000000014376FAD0(&tLocal9, pArg4));
        FreeBuffer(tLocal9);
        Buffer tLocal10;
        sub_00000001451DDEC0(&tLocal6, sub_000000014376CC50(&tLocal10, (void*)"0x%llX", pArg5));
        FreeBuffer(tLocal10);
        sub_00000001451DD910(&tLocal6, nLocal5);
        sub_00000001451DDD60(&tLocal6, (void*)"send-response");
        pArg1->p10->Slot2(&tLocal6);
        sub_0000000145866950(&tLocal6);
    }
    void* pLocal11 = &pArg1->n70;
    void* pLocal12 = sub_00000001451DA6B0(pLocal11, pArg3);
    sub_00000001451DC450(pLocal12, &pArg4);
    sub_0000000140335390(pArg2, &tLocal4);
    FreeBuffer(tLocal4);
    return pArg2;
}
