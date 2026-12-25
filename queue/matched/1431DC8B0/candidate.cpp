// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DC8B0;
struct Object_1431DC8B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0

// 0x00000001431DC8B0
void sub_00000001431DC8B0(Object_1431DC8B0* pArg1)
{
    sub_000000014305A7D0(&pArg1->n20);
    sub_000000014212A2D0(&pArg1->n18);
    sub_00000001410668D0(&pArg1->n10);
    sub_00000001410668D0(&pArg1->n08);
}
