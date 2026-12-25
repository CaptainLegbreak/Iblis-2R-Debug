// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141132510;
struct Object_141132510_1;
struct Object_141132510_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141132510
{
    char _unk0x00[0x30];
};

void* sub_00000001410F1250(void*);   // 0x00000001410F1250
void* sub_00000001411090C0(void*, void*);   // 0x00000001411090C0
void sub_000000014110BDA0(void*);   // 0x000000014110BDA0
void* sub_000000014110D460(void*, void*);   // 0x000000014110D460
void* sub_000000014110E7C0(void*, void*);   // 0x000000014110E7C0
void* sub_0000000141122B70(void*);   // 0x0000000141122B70
void sub_000000014112D9A0(void*);   // 0x000000014112D9A0

// 0x0000000141132510
void sub_0000000141132510(Object_141132510_1* pArg1, void* pArg2)
{
    Object_141132510 tLocal1;
    sub_00000001411090C0(&tLocal1, sub_00000001410F1250(sub_0000000141122B70(&pArg1->n48)));
    void* pLocal2 = sub_00000001410F1250(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014110D460(sub_000000014110E7C0(pLocal3, pArg2), pLocal2);
    sub_000000014112D9A0(&pArg1->n48);
    sub_000000014110BDA0(&tLocal1);
}
