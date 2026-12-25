// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D2FA0;
struct Object_1403D2FA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    int n40;                                // 0x40
};

void* sub_0000000140354A00(void*, void*, void*);   // 0x0000000140354A00
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140355B40(void*);   // 0x0000000140355B40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403D2FA0
void* sub_00000001403D2FA0(Object_1403D2FA0* pArg1, void* pArg2, void* pArg3)
{
    Object_1403D2FA0* pLocal1 = pArg1;
    sub_0000000140354A00(pLocal1, pArg2, pArg3);
    sub_0000000140355B40(&pArg1->n30);
    pArg1->n40 = 2;
    return pArg1;
}
