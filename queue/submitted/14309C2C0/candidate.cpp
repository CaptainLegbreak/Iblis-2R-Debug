// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C2C0;
struct sub_000000014033A950_Object;
struct Object_14309C2C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001430A0A50(void*);   // 0x00000001430A0A50
void sub_00000001430A0AC0(void*);   // 0x00000001430A0AC0

// 0x000000014309C2C0
void sub_000000014309C2C0(Object_14309C2C0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nB0);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->nB8);
    sub_00000001430A0AC0(&pArg1->n00);
    sub_00000001430A0A50(&pArg1->n58);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
