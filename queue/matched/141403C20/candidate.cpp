// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14137ED30;
struct Object_1413D31E0;
struct Object_141403C20;
struct Object_141403C20_1;
struct Object_141403C20_2;
#pragma pack(push, 1)
struct Object_141403C20_2
{
    void* _unk0x00[7];
    int _unk0x38;
};
#pragma pack(pop)
struct Object_141403C20_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141403C20
{
    char _unk0x00[0x3C];
};

void* sub_0000000141265690(void*);   // 0x0000000141265690
void* sub_000000014137ED30(Object_14137ED30*, long long);   // 0x000000014137ED30
void* sub_00000001413D31E0(Object_1413D31E0*);   // 0x00000001413D31E0
void sub_00000001413F1C00(void*);   // 0x00000001413F1C00

// 0x0000000141403C20
void sub_0000000141403C20(Object_141403C20_1* pArg1, void* pArg2)
{
    Object_141403C20 tLocal1;
    tLocal1 = *(Object_141403C20*)sub_0000000141265690(sub_00000001413D31E0((Object_1413D31E0*)(&pArg1->n48)));
    Object_141403C20_2 tLocal2;
    tLocal2 = *(Object_141403C20_2*)sub_0000000141265690(&tLocal1);
    Object_14137ED30* pLocal3 = (Object_14137ED30*)(&pArg1->n48);
    *(Object_141403C20_2*)sub_000000014137ED30(pLocal3, (long long)pArg2) = tLocal2;
    sub_00000001413F1C00(&pArg1->n48);
}
