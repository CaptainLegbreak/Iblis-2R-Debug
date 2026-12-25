// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F72D0;
struct Object_1416FB3E0;
struct Object_1416F72D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xCF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x63];
    int n134;                               // 0x134
};

void sub_000000014121C1D0(void*);   // 0x000000014121C1D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416F7970(void*);   // 0x00000001416F7970
bool sub_00000001416F7A70(void*);   // 0x00000001416F7A70
void* sub_00000001416FB3E0(Object_1416FB3E0*);   // 0x00000001416FB3E0
void sub_00000001416FC8B0(void*);   // 0x00000001416FC8B0
void sub_00000001416FCF00(void*);   // 0x00000001416FCF00
void* sub_00000001419EB230(void*, int);   // 0x00000001419EB230
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0

// 0x00000001416F72D0
void* sub_00000001416F72D0(Object_1416F72D0* pArg1)
{
    sub_000000014121C1D0(&pArg1->n00);
    sub_00000001416FC8B0(&pArg1->nD0);
    sub_00000001416FCF00(&pArg1->nD0);
    sub_00000001416F7A70(pArg1);
    sub_00000001416F7970(pArg1);
    void* pLocal1 = sub_00000001416FB3E0((Object_1416FB3E0*)sub_00000001419EB2F0());
    int nLocal2 = pArg1->n134;
    return sub_00000001419EB230(pLocal1, nLocal2);
}
