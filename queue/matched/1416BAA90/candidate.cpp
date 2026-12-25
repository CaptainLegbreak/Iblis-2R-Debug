// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416BAA90;
struct Object_1416BCB00;
struct Object_1416BAA90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1416BCB00
{
    char _unk0x00[0x300];
    int n300;                               // 0x300
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001416BAC00(void*);   // 0x00000001416BAC00
void sub_00000001416BCB00(Object_1416BCB00*, int);   // 0x00000001416BCB00

// 0x00000001416BAA90
void sub_00000001416BAA90(Object_1416BCB00* pArg1, Object_1416BAA90* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xD998FE078E9FE276ULL:
        if (pArg1->n300 == 5)
            sub_00000001416BCB00(pArg1, 0);
        break;
    case 0x94872BEBF2CAD758ULL:
        if (pArg1->n300 == 5)
            sub_00000001416BCB00(pArg1, 1);
        break;
    case 0x3F0EB6C639D54C2EULL:
        if (pArg1->n300 == 5)
            sub_00000001416BCB00(pArg1, 2);
        break;
    case 0x22C39B58960A7032ULL:
        if (pArg1->n300 == 5)
            sub_00000001416BCB00(pArg1, 3);
        break;
    case 0x498B54E3AD93111BULL:
        if (pArg1->n300 == 5)
            sub_00000001416BCB00(pArg1, 4);
        break;
    case 0xFA23EE07BBE0EE70ULL:
        sub_00000001416BAC00(pArg1);
    }
}
