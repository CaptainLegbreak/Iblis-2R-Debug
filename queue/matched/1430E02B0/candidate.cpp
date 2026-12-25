// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E02B0;
struct Object_1430E02B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_00000001430E2FA0(void*, void*);   // 0x00000001430E2FA0

// 0x00000001430E02B0
void* sub_00000001430E02B0(Object_1430E02B0* pArg1, void* pArg2)
{
    sub_00000001430E2FA0(&pArg1->nB8, pArg2);
    return pArg1;
}
