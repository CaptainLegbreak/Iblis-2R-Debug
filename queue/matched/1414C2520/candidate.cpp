// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnkRecord140160E20;
struct Object_1414C2520;
struct Object_1414C26E0;
struct Object_1414C2520
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1EF];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x5F];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x19F];
    unsigned char n530;                     // 0x530
    char _unk0x531[0x19F];
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x21F];
    unsigned char n8F0;                     // 0x8F0
};
struct D2UnkRecord140160E20
{
    D2UnkRecord140160E20();   // 0x00000001414C30D0
};

void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void* sub_00000001414C0940(void*);   // 0x00000001414C0940
void* sub_00000001414C0970(void*);   // 0x00000001414C0970
void* sub_00000001414C09D0(void*);   // 0x00000001414C09D0
void* sub_00000001414C0A00(void*);   // 0x00000001414C0A00
void* sub_00000001414C0A90(void*);   // 0x00000001414C0A90
void* sub_00000001414C26E0(Object_1414C26E0*);   // 0x00000001414C26E0
void* sub_00000001414C31D0(void*);   // 0x00000001414C31D0

// 0x00000001414C2520
void* sub_00000001414C2520(Object_1414C2520* pArg1)
{
    Object_1414C2520* pLocal1 = pArg1;
    sub_0000000141062DC0(pLocal1, nullptr);
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    sub_00000001414C31D0(&pArg1->n20);
    pArg1->p48 = nullptr;
    ((D2UnkRecord140160E20*)(&pArg1->n50))->D2UnkRecord140160E20::D2UnkRecord140160E20();
    sub_00000001414C0940(&pArg1->n240);
    sub_00000001414C0970(&pArg1->n298);
    sub_00000001414C0A90(&pArg1->n330);
    sub_00000001414C09D0(&pArg1->n390);
    sub_00000001414C09D0(&pArg1->n530);
    sub_00000001414C0A00(&pArg1->n6D0);
    sub_00000001414C26E0((Object_1414C26E0*)(&pArg1->n8F0));
    return pArg1;
}
