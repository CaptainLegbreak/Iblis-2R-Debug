// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9D550;
struct Object_142A9D550
{
    void* p00;                              // 0x00
    char _unk0x08[0xD0];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x1F];
    unsigned char n158;                     // 0x158
};

extern char g_00000001478F6578[];   // 0x00000001478F6578
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A999D0(void*);   // 0x0000000142A999D0
void* sub_0000000142A9BCF0(void*);   // 0x0000000142A9BCF0
void* sub_0000000142A9BD30(void*);   // 0x0000000142A9BD30
void* sub_0000000142A9BD70(void*);   // 0x0000000142A9BD70
void* sub_0000000142A9BDB0(void*);   // 0x0000000142A9BDB0

// 0x0000000142A9D550
void* sub_0000000142A9D550(Object_142A9D550* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_00000001478F6578;
    sub_0000000142A9BCF0(&pArg1->nD8);
    sub_0000000142A9BD70(&pArg1->nF8);
    sub_0000000142A9BDB0(&pArg1->n118);
    sub_0000000142A9BD30(&pArg1->n138);
    sub_0000000142A999D0(&pArg1->n158);
    return pArg1;
}
