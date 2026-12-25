// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FE470;
struct Object_1457FE470_1;
struct Object_1457FE470_2;
struct sub_000000014033A950_Object;
struct Object_1457FE470_2
{
    char _unk0x00[0x18];
    bool b18;                               // 0x18
};
struct Object_1457FE470_1
{
    void* _unk0x00[5];
};
struct Object_1457FE470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void* sub_00000001457B0D50(void*, void*, void*);   // 0x00000001457B0D50

// 0x00000001457FE470
bool sub_00000001457FE470(Object_1457FE470* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    Object_1457FE470_1 tLocal3;
    bool bLocal4 = ((Object_1457FE470_2*)sub_00000001457B0D50(pLocal2, &tLocal3, pArg2))->b18;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000145785ED0(pArg2);
    return bLocal4;
}
