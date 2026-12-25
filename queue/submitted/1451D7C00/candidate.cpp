// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D7C00;
struct Object_1451D7C00_1;
struct Object_1451D7C00_2;
struct Object_1451D7C00_3;
struct Object_1451D7C00_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1451D7C00_2
{
    void* _unk0x00[16];
};
struct Object_1451D7C00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1451D7C00
{
    char _unk0x00[0x10];
    Object_1451D7C00_3* p10;                // 0x10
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

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451D8550(void*, void*);   // 0x00000001451D8550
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

// 0x00000001451D7C00
void sub_00000001451D7C00(Object_1451D7C00* pArg1, void* pArg2, void* pArg3, int nArg4, Object_1451D7C00_1* pArg5, void* pArg6)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->n20))
        return;
    Erase(&pArg1->n90, &pArg5->n08);
    if (*(unsigned char*)sub_000000014511DF30(&pArg1->n30) && !sub_00000001451D8550(pArg1, &pArg5->n08))
    {
        Object_1451D7C00_2 tLocal1;
        sub_0000000145866900(&tLocal1);
        sub_00000001451DD860(&tLocal1, &pArg5->n08);
        sub_00000001451DDC00(&tLocal1, pArg2);
        Buffer tLocal2;
        sub_00000001451DDE10(&tLocal1, sub_000000014376FAD0(&tLocal2, pArg5->p30));
        FreeBuffer(tLocal2);
        Buffer tLocal3;
        sub_00000001451DDB50(&tLocal1, sub_000000014376FAD0(&tLocal3, pArg5->p38));
        FreeBuffer(tLocal3);
        Buffer tLocal4;
        sub_00000001451DDCB0(&tLocal1, sub_000000014376FAD0(&tLocal4, pArg3));
        FreeBuffer(tLocal4);
        Buffer tLocal5;
        sub_00000001451DDEC0(&tLocal1, sub_000000014376CC50(&tLocal5, (void*)"0x%llX", pArg6));
        FreeBuffer(tLocal5);
        sub_00000001451DD910(&tLocal1, nArg4);
        sub_00000001451DDD60(&tLocal1, (void*)"recv-response");
        pArg1->p10->Slot2(&tLocal1);
        sub_0000000145866950(&tLocal1);
    }
}
