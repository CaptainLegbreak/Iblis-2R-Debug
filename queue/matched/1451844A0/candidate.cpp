// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451844A0)(void*, void*, void*);
struct Object_14517BF50;
struct Object_1451844A0;
struct Object_1451844A0_1;
struct Object_1451844A0_1
{
    char _unk0x00[0x10];
    Fn_1451844A0 p10;                       // 0x10
};
struct Object_1451844A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[3];
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001451844A0
void sub_00000001451844A0(Object_1451844A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_1451844A0_1** pLocal3 = (Object_1451844A0_1**)(&tLocal2)->operator->();
        Fn_1451844A0 pLocal4 = (*pLocal3)->p10;
        void* pLocal5 = sub_00000001403E5730(pArg2);
        void* pLocal6 = sub_0000000140396840(pArg2);
        pLocal4(pLocal3, pLocal6, pLocal5);
    }
    sub_000000014517B5E0(&tLocal2);
}
