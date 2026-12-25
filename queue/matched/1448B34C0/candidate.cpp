// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B34C0;
struct Object_1448B34C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
};

void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_0000000143DB61A0(void*);   // 0x0000000143DB61A0
void* sub_0000000143DB76A0(void*, void*);   // 0x0000000143DB76A0
void sub_0000000143DB84B0(void*);   // 0x0000000143DB84B0
void* sub_00000001448B44F0(void*);   // 0x00000001448B44F0
void* sub_00000001448B85C0(void*);   // 0x00000001448B85C0
void* sub_00000001448B85F0(void*);   // 0x00000001448B85F0
void* sub_00000001448B8FA0(void*);   // 0x00000001448B8FA0

// 0x00000001448B34C0
void* sub_00000001448B34C0(Object_1448B34C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001448B85C0(&pArg1->n00);
    sub_00000001448B85C0(&pArg1->n50);
    sub_00000001448B85C0(&pArg1->nA0);
    sub_00000001448B85F0(&pArg1->nF0);
    void* pLocal1 = &pArg1->n140;
    sub_0000000143DB76A0(pLocal1, sub_0000000143DB61A0(pArg2));
    sub_00000001448B44F0(&pArg1->n148);
    void* pLocal2 = &pArg1->n150;
    sub_0000000140384DE0(pLocal2, pArg3);
    sub_00000001448B8FA0(&pArg1->n158);
    sub_0000000143DB84B0(pArg2);
    return pArg1;
}
