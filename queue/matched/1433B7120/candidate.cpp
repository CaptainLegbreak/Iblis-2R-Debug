// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1433B7120)(void*, int);
struct Object_1433B7120;
struct Object_1433B7120_1;
struct Object_1433B7120_2;
struct Object_1433B7120_3;
struct Object_1433B7120_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1433B7120_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1433B7120_1
{
    void* _unk0x00[2];
};
struct Object_1433B7120
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
bool sub_00000001433BA690(void*, void*);   // 0x00000001433BA690
void* sub_00000001433BAB90(void*);   // 0x00000001433BAB90
void* sub_00000001433BD2F0(void*, void*);   // 0x00000001433BD2F0
void* sub_00000001433BD3F0(void*, void*, void*);   // 0x00000001433BD3F0

// 0x00000001433B7120
void sub_00000001433B7120(Object_1433B7120* pArg1, void* pArg2, Fn_1433B7120 pArg3)
{
    void* pLocal1;
    sub_00000001433BD3F0(&pArg1->n50, &pLocal1, pArg2);
    Object_1433B7120_1 tLocal2;
    if (sub_00000001433BA690(&pLocal1, sub_00000001433BD2F0(&pArg1->n50, &tLocal2)))
        return;
    pArg3(sub_0000000140396860(&((Object_1433B7120_2*)sub_00000001433BAB90(&pLocal1))->n10), (int)sub_000000014039A0F0(&((Object_1433B7120_3*)sub_00000001433BAB90(&pLocal1))->n10));
}
