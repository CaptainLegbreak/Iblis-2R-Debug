// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140873900;
struct Object_140873900
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x137];
    int n278;                               // 0x278
    unsigned char n27C;                     // 0x27C
    unsigned char n27D;                     // 0x27D
};

void* sub_0000000140873890(void*);   // 0x0000000140873890
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140873A70(void*);   // 0x0000000140873A70

// 0x0000000140873900
void* sub_0000000140873900(Object_140873900* pArg1)
{
    sub_0000000140873A70(&pArg1->n00);
    sub_0000000140873890(&pArg1->n140);
    pArg1->n278 = 0;
    pArg1->n27C = 1;
    pArg1->n27D = 0;
    return pArg1;
}
