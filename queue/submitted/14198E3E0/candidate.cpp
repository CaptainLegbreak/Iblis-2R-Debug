// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141986E70;
struct Object_14198E3E0;
struct Object_14198E3E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xA7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                     // 0x1E8
};

void sub_0000000141986E70(Object_141986E70*);   // 0x0000000141986E70
int sub_000000014198DF00(void*);   // 0x000000014198DF00
void sub_000000014198E070(void*);   // 0x000000014198E070
void sub_000000014198E210(void*);   // 0x000000014198E210
void sub_000000014198E290(void*);   // 0x000000014198E290
void sub_000000014198E2B0(void*);   // 0x000000014198E2B0

// 0x000000014198E3E0
void sub_000000014198E3E0(Object_14198E3E0* pArg1)
{
    sub_000000014198E070(&pArg1->n1E8);
    sub_000000014198E2B0(&pArg1->n190);
    sub_000000014198E290(&pArg1->n170);
    sub_000000014198DF00(&pArg1->nC8);
    sub_0000000141986E70((Object_141986E70*)(&pArg1->n48));
    sub_000000014198E210(&pArg1->n28);
}
