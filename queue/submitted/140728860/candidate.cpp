// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140728860;
struct Object_140728860_1;
struct Object_140728860_1
{
    char _unk0x00[0x8];
};
struct Object_140728860
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x18C];
    Object_140728860_1 t18C;                // 0x18C
};
#pragma pack(pop)

void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000140728860
void sub_0000000140728860(sub_00000001415F2B80_Object* pArg1)
{
    Object_140728860 tLocal1;
    pArg1->t18C = *(Object_140728860_1*)sub_0000000140728570(pArg1, &tLocal1);
    sub_00000001415B01F0(pArg1);
}
