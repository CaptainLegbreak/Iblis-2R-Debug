// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405199B0;
struct Object_1405199B0_1;
struct Object_1405199B0_2;
struct Object_1405199B0_3;
struct Object_1405199B0_4;
struct Object_1405199B0_4
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1405199B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1405199B0_2
{
    void* _unk0x00[3];
};
struct Object_1405199B0_1
{
    void* _unk0x00[3];
};
struct Object_1405199B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

bool sub_0000000140518A30(void*, void*);   // 0x0000000140518A30
void* sub_0000000140518C80(void*);   // 0x0000000140518C80
void* sub_0000000140518D00(void*);   // 0x0000000140518D00
void* sub_0000000140518DF0(void*);   // 0x0000000140518DF0
void* sub_000000014051AB00(void*, void*);   // 0x000000014051AB00
void* sub_000000014051B3B0(void*, void*);   // 0x000000014051B3B0

// 0x00000001405199B0
void sub_00000001405199B0(Object_1405199B0* pArg1, void* pArg2)
{
    if (!pArg1->n28)
    {
        void* pLocal1 = &pArg1->n08;
        Object_1405199B0_1 tLocal2;
        sub_000000014051AB00(pLocal1, &tLocal2);
        Object_1405199B0_2 tLocal3;
        sub_000000014051B3B0(pLocal1, &tLocal3);
        for (; sub_0000000140518A30(&tLocal2, &tLocal3); sub_0000000140518DF0(&tLocal2))
        {
            Object_1405199B0_3* pLocal4 = (Object_1405199B0_3*)sub_0000000140518D00(&tLocal2);
            Object_1405199B0_4* pLocal5 = (Object_1405199B0_4*)sub_0000000140518C80(&pLocal4->n08);
            pLocal5->Slot1(pArg2);
        }
    }
}
