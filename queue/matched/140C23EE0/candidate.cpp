// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140922940_1;
struct Object_140C23EE0;
struct Object_140C23EE0_1;
struct Object_140C23EE0_2;
struct Object_140C2D7E0_Arg4;
struct Object_140C2D7E0_Arg4
{
    char _unk0x00[0x18];
};
struct Object_140C23EE0_2
{
    void* _unk0x00[3];
};
struct Object_140C23EE0_1
{
    void* _unk0x00[3];
};
struct Object_140C23EE0
{
    void* _unk0x00[3];
};

void* sub_0000000140915D10(void*);   // 0x0000000140915D10
void* sub_00000001409226A0(void*);   // 0x00000001409226A0
void* sub_0000000140922940(Object_140922940_1*);   // 0x0000000140922940
void* sub_0000000140C2D7E0(void*, void*, void*, Object_140C2D7E0_Arg4);   // 0x0000000140C2D7E0
void* sub_0000000140C2D960(void*, void*, void*, void*);   // 0x0000000140C2D960

// 0x0000000140C23EE0
void* sub_0000000140C23EE0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140922940_1* pLocal1 = (Object_140922940_1*)sub_0000000140915D10(pArg1);
    Object_140C23EE0 tLocal2;
    Object_140C23EE0_1 tLocal3;
    tLocal3 = *(Object_140C23EE0_1*)sub_0000000140C2D960(&tLocal2, &pArg2, &pArg1, &nArg3);
    Object_140C23EE0_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140922940(pLocal1);
    void* pLocal6 = sub_00000001409226A0(pLocal1);
    Object_140C23EE0_2 tLocal7;
    return sub_0000000140C2D7E0(&tLocal7, pLocal6, pLocal5, *(Object_140C2D7E0_Arg4*)(&tLocal4));
}
