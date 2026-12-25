// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411230B0;
struct Object_14174EF60;
struct Object_14174EF60_1;
struct Object_14174EF60_1
{
    void* _unk0x00[13];
};
struct Object_14174EF60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct sub_000000014177F1F0_Value
{
    sub_000000014177F1F0_Value();
    void* _unk0x00[13];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001410EB000(void*);   // 0x00000001410EB000
void* sub_00000001411230B0(Object_1411230B0*);   // 0x00000001411230B0
sub_000000014177F1F0_Value sub_000000014177F1F0(void*);   // 0x000000014177F1F0
// iblis: differs the class is given back by value
void* sub_0000000141798730(void*, void*);   // 0x0000000141798730

// 0x000000014174EF60
void* sub_000000014174EF60(Object_14174EF60* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000141798730(pLocal1, (void*)&static_cast<const sub_000000014177F1F0_Value&>(sub_000000014177F1F0(sub_00000001410EB000(pArg3))));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001411230B0((Object_1411230B0*)(&pArg1->n48));
}
