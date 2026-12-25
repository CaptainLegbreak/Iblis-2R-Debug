// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047A180;
struct Object_14047A180_1;
struct Object_14047A180_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};
struct Object_14047A180
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

void sub_00000001404716A0(void*, void*);   // 0x00000001404716A0
void sub_0000000140471740(void*, void*);   // 0x0000000140471740
void sub_000000014047A240(void*, void*);   // 0x000000014047A240
void sub_000000014047A2E0(void*, void*);   // 0x000000014047A2E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014047A180
void* sub_000000014047A180(Object_14047A180* pArg1, Object_14047A180_1* pArg2)
{
    sub_000000014047A240(pArg1, pArg2);
    void* pLocal1 = &pArg1->n20;
    sub_000000014047A2E0(pLocal1, &pArg2->n20);
    sub_00000001404716A0(&pArg1->n10, &pArg2->n10);
    sub_00000001404716A0(&pArg1->n18, &pArg2->n18);
    sub_0000000140471740(&pArg1->n50, &pArg2->n50);
    return pArg1;
}
