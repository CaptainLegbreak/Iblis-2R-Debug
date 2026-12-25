// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F1450;
struct Object_1459F1450_1;
struct Object_1459F1450_2;
struct Object_1459F1450_2
{
    char _unk0x00[0x20];
};
struct Object_1459F1450_1
{
    char _unk0x00[0x20];
};
struct Object_1459F1450
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};

void* sub_00000001459EEDC0(void*, void*);   // 0x00000001459EEDC0
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
int sub_00000001459EF2F0(void*, void*, void*);   // 0x00000001459EF2F0
int sub_00000001459EF3F0(void*, void*);   // 0x00000001459EF3F0
int sub_00000001459EF550(void*, void*);   // 0x00000001459EF550
int sub_00000001459EF8B0(void*, void*);   // 0x00000001459EF8B0
int sub_00000001459EFA30(void*, void*, void*);   // 0x00000001459EFA30

// 0x00000001459F1450
bool sub_00000001459F1450(Object_1459F1450* pArg1, void* pArg2)
{
    if (pArg1->n110)
    {
        Object_1459F1450_1 tLocal1;
        sub_00000001459EEDC0(&tLocal1, pArg2);
        sub_00000001459EFA30(&tLocal1, &pArg1->nD0, &pArg1->n70);
        Object_1459F1450_2 tLocal2;
        sub_00000001459EEDC0(&tLocal2, pArg2);
        sub_00000001459EFA30(&tLocal2, &pArg1->nF0, &pArg1->n90);
        sub_00000001459EF3F0(&tLocal1, &tLocal2);
        sub_00000001459EF550(&tLocal1, &pArg1->nB0);
        sub_00000001459EF8B0(&tLocal1, &pArg1->n70);
        sub_00000001459EF550(&tLocal1, &pArg1->n90);
        sub_00000001459EF2F0(pArg2, &tLocal2, &tLocal1);
        sub_00000001459EEF60(&tLocal2);
        sub_00000001459EEF60(&tLocal1);
    }
    else
        sub_00000001459EFA30(pArg2, &pArg1->n50, &pArg1->n10);
    return true;
}
