// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B2030;
struct Object_1430B2030_1;
struct Object_1430B2030_2;
struct Object_1430B2030_2
{
    char _unk0x00[0x2];
};
struct Object_1430B2030_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1430B2030
{
    void* p00;                              // 0x00
    Object_1430B2030_2 t08;                 // 0x08
};

void* sub_00000001430B19B0(void*);   // 0x00000001430B19B0
void* sub_00000001430B19D0(void*);   // 0x00000001430B19D0

// 0x00000001430B2030
void* sub_00000001430B2030(Object_1430B2030* pArg1, Object_1430B2030_1* pArg2)
{
    pArg1->p00 = *(void**)sub_00000001430B19B0(&pArg2->n00);
    pArg1->t08 = *(Object_1430B2030_2*)sub_00000001430B19D0(&pArg2->n08);
    return pArg1;
}
