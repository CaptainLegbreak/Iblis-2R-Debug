// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14515EF10;
struct Object_14517BF50;
struct Object_14531E830;
struct Object_14531E830_1;
struct Object_14531E830_2;
struct Object_14531E830_3;
struct Object_14531E830_4;
struct Object_14531E830_5;
struct Object_14531E830_6;
struct Object_14531E830_6
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14531E830_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14531E830_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14531E830_3
{
    virtual bool Slot0();
};
struct Object_14531E830_2
{
    void* _unk0x00[3];
};
struct Object_14531E830_1
{
    void* _unk0x00[3];
};
struct Object_14531E830
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
bool sub_0000000145323390(void*, void*);   // 0x0000000145323390
void* sub_00000001453235C0(void*);   // 0x00000001453235C0
void* sub_0000000145325560(void*, void*);   // 0x0000000145325560
void* sub_0000000145325800(void*, void*, void*);   // 0x0000000145325800

// 0x000000014531E830
unsigned char sub_000000014531E830(Object_14531E830* pArg1, Object_14515EF10* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->nB8;
    Buffer tLocal2;
    sub_000000014515EF10(pArg2, &tLocal2);
    Object_14531E830_1 tLocal3;
    sub_0000000145325800(pLocal1, &tLocal3, &tLocal2);
    FreeBuffer(tLocal2);
    void* pLocal4 = &pArg1->nB8;
    Object_14531E830_2 tLocal5;
    if (sub_0000000145323390(&tLocal3, sub_0000000145325560(pLocal4, &tLocal5)))
    {
        Object_14531E830_3* pLocal6 = (Object_14531E830_3*)((Object_14517BF50*)(&((Object_14531E830_4*)sub_00000001453235C0(&tLocal3))->n38))->operator->();
        if (pLocal6->Slot0())
        {
            Object_14531E830_5* pLocal7 = (Object_14531E830_5*)((Object_14517BF50*)(&((Object_14531E830_6*)sub_00000001453235C0(&tLocal3))->n38))->operator->();
            pLocal7->Slot2(pArg3, pArg4);
            unsigned char nLocal8 = 1;
            sub_0000000145157E50(pArg2);
            return nLocal8;
        }
    }
    unsigned char nLocal9 = 0;
    sub_0000000145157E50(pArg2);
    return nLocal9;
}
