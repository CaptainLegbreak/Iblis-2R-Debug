// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159FFD0;
struct Object_14159FFD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};

extern char g_0000000145F9E210[];   // 0x0000000145F9E210
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880

// 0x000000014159FFD0
void* sub_000000014159FFD0(Object_14159FFD0* pArg1)
{
    pArg1->p00 = g_0000000145F9E210;
    pArg1->n08 = 0;
    sub_00000001405715E0(&pArg1->n10);
    sub_00000001403FBB10(&pArg1->n68);
    pArg1->n180 = 0;
    sub_0000000140FB5880(&pArg1->n184);
    return pArg1;
}
