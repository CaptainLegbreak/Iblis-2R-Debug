// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D5600;
struct Object_1451D5600
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x67];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x28];
    unsigned char nD9;                      // 0xD9
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void sub_00000001451D66C0(void*);   // 0x00000001451D66C0

// 0x00000001451D5600
void sub_00000001451D5600(Object_1451D5600* pArg1)
{
    if (sub_000000014067AF40(&pArg1->n48))
        sub_000000014038C0B0(&pArg1->n48);
    pArg1->nD9 = 0;
    sub_00000001451D66C0(&pArg1->nB0);
}
