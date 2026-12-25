// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F9C90;
struct Object_1451F9C90_1;
struct Object_1451F9C90_1
{
    void* _unk0x00[7];
};
struct Object_1451F9C90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0
void* sub_00000001451FCAA0(void*);   // 0x00000001451FCAA0
void sub_00000001451FD8A0(void*, void*);   // 0x00000001451FD8A0

// 0x00000001451F9C90
void sub_00000001451F9C90(Object_1451F9C90* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001451FCAA0(&pArg1->n08);
    Object_1451F9C90_1 tLocal2;
    Object_1451F9C90_1* pLocal3 = &tLocal2;
    void* pLocal4 = MoveFrom(pLocal3, pArg2);
    sub_00000001451FD8A0(pLocal1, pLocal4);
}
