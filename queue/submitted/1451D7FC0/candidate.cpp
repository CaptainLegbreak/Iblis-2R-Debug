// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D7FC0;
struct Object_1451D7FC0_1;
struct Object_1451D7FC0_2;
struct Object_1451D7FC0_3;
struct Object_1451D7FC0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451D7FC0_2
{
    char _unk0x00[0x80];
};
struct Object_1451D7FC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1451D7FC0
{
    char _unk0x00[0x10];
    Object_1451D7FC0_3* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451D8550(void*, void*);   // 0x00000001451D8550
void* sub_00000001451D8AB0(void*);   // 0x00000001451D8AB0
// iblis: differs the result is used here
void* sub_00000001451DD860(void*, void*);   // 0x00000001451DD860
void* sub_00000001451DDB50(void*, void*);   // 0x00000001451DDB50
void* sub_00000001451DDC00(void*, void*);   // 0x00000001451DDC00
void* sub_00000001451DDCB0(void*, void*);   // 0x00000001451DDCB0
void* sub_00000001451DDD60(void*, void*);   // 0x00000001451DDD60
void* sub_00000001451DDE10(void*, void*);   // 0x00000001451DDE10
void* sub_0000000145866900(void*);   // 0x0000000145866900
void sub_0000000145866950(void*);   // 0x0000000145866950

// 0x00000001451D7FC0
void* sub_00000001451D7FC0(Object_1451D7FC0* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1451D7FC0_1* pArg5)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->n20))
    {
        InlineString16(pArg2);
        return pArg2;
    }
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->n90);
    if (sub_00000001403975D0(&tLocal1))
    {
        Buffer tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001451D8AB0(&tLocal2));
        FreeBuffer(tLocal2);
    }
    Erase(&pArg5->n08, &tLocal1);
    if (*(unsigned char*)sub_000000014511DF30(&pArg1->n30) && !sub_00000001451D8550(pArg1, &pArg5->n08))
    {
        Object_1451D7FC0_2 tLocal3;
        sub_0000000145866900(&tLocal3);
        sub_00000001451DD860(&tLocal3, &tLocal1);
        sub_00000001451DDC00(&tLocal3, pArg3);
        Buffer tLocal4;
        sub_00000001451DDE10(&tLocal3, sub_000000014376FAD0(&tLocal4, pArg5->p30));
        FreeBuffer(tLocal4);
        Buffer tLocal5;
        sub_00000001451DDB50(&tLocal3, sub_000000014376FAD0(&tLocal5, pArg5->p38));
        FreeBuffer(tLocal5);
        Buffer tLocal6;
        sub_00000001451DDCB0(&tLocal3, sub_000000014376FAD0(&tLocal6, pArg4));
        FreeBuffer(tLocal6);
        sub_00000001451DDD60(&tLocal3, (void*)"send-request");
        pArg1->p10->Slot2(&tLocal3);
        sub_0000000145866950(&tLocal3);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
