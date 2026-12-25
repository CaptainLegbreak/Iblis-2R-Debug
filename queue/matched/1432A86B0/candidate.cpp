// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432A86B0;
struct Object_1432A86B0_1;
struct Object_1432A86B0_1
{
    char _unk0x00[0x10];
};
struct Object_1432A86B0
{
    void* p00;                              // 0x00
    Object_1432A86B0_1 t08;                 // 0x08
};

void* sub_00000001432ABD30(void*);   // 0x00000001432ABD30
void* sub_00000001432ABEF0(void*);   // 0x00000001432ABEF0

// 0x00000001432A86B0
void* sub_00000001432A86B0(Object_1432A86B0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = *(void**)sub_00000001432ABD30(pArg2);
    pArg1->t08 = *(Object_1432A86B0_1*)sub_00000001432ABEF0(pArg3);
    return pArg1;
}
