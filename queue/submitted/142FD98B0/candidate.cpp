// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD98B0;
struct Object_142FD98B0_1;
struct Object_142FD98B0_2;
struct Object_142FDD100;
struct Object_142FDDCC0_Arg4;
struct Object_142FDDCC0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142FD98B0_2
{
    char _unk0x00[0x20];
};
struct Object_142FD98B0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_142FD98B0
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x16];
    unsigned char n30;                      // 0x30
};

bool sub_0000000142FDD100(Object_142FDD100*, void*, void*);   // 0x0000000142FDD100
void* sub_0000000142FDD8A0(void*, void*);   // 0x0000000142FDD8A0
void* sub_0000000142FDDCC0(void*, void*, int, Object_142FDDCC0_Arg4);   // 0x0000000142FDDCC0
void sub_0000000142FDDD90(void*);   // 0x0000000142FDDD90
bool sub_0000000143165FC0();   // 0x0000000143165FC0

// 0x0000000142FD98B0
unsigned char sub_0000000142FD98B0(Object_142FD98B0* pArg1, void* pArg2, int nArg3)
{
    if (!sub_0000000142FDD100((Object_142FDD100*)pArg1, pArg2, &nArg3))
    {
        if (!pArg1->n19 && !sub_0000000143165FC0())
        {
            Object_142FD98B0_1 tLocal1;
            tLocal1.n00 = nArg3;
            void* pLocal2 = &pArg1->n30;
            Object_142FD98B0_2 tLocal3;
            sub_0000000142FDD8A0(pLocal2, sub_0000000142FDDCC0(&tLocal3, pArg2, 6, *(Object_142FDDCC0_Arg4*)(&tLocal1)));
            sub_0000000142FDDD90(&tLocal3);
        }
        return 0;
    }
    return 1;
}
