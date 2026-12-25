// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A9870;
struct sub_000000014033A950_Object;
struct Object_1403A9870
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_00000001403AC4C0(void*);   // 0x00000001403AC4C0
void* sub_00000001403AC5E0(void*, void*);   // 0x00000001403AC5E0

// 0x00000001403A9870
void sub_00000001403A9870(Object_1403A9870* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n20);
    Object_1403A9870* pLocal2 = pArg1;
    sub_00000001403AC5E0(pLocal2, sub_00000001403AA850(pArg2));
    sub_00000001403AC4C0(&pArg1->n28);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000140356920(pArg2);
}
