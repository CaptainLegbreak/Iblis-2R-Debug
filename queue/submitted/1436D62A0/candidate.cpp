// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436D62A0;
struct Object_1436D62A0_1;
struct Object_1436D62A0_2;
struct Object_1436D62A0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1436D62A0_1
{
    char _unk0x00[0x18];
    Object_1436D62A0* p18;                  // 0x18
};
struct Object_1436D62A0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x677];
    unsigned char n6B0;                     // 0x6B0
};

void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0

// 0x00000001436D62A0
void sub_00000001436D62A0(Object_1436D62A0_1* pArg1)
{
    Object_1436D62A0* pLocal1 = pArg1->p18;
    Object_1436D62A0_2* pLocal2 = (Object_1436D62A0_2*)(&pLocal1->n38);
    pLocal2->n0C = 0;
    pLocal2->n08 = 0;
    sub_000000014367E7F0(&pLocal1->n6B0, (void*)0x1000);
}
