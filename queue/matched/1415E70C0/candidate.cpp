// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E70C0;
struct Object_1415E70C0
{
    char _unk0x00[0x45B];
    unsigned char n45B;                     // 0x45B
};

void sub_00000001415E77F0(void*);   // 0x00000001415E77F0
void sub_00000001415E7900(void*);   // 0x00000001415E7900
void sub_00000001415E7A90(void*);   // 0x00000001415E7A90
void sub_00000001415E7BA0(void*);   // 0x00000001415E7BA0
void sub_00000001415E7D30(void*);   // 0x00000001415E7D30
void sub_00000001415E7E90(void*);   // 0x00000001415E7E90

// 0x00000001415E70C0
void sub_00000001415E70C0(Object_1415E70C0* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        sub_00000001415E77F0(pArg1);
        break;
    case 1:
        sub_00000001415E7900(pArg1);
        break;
    case 2:
        if (!pArg1->n45B)
            sub_00000001415E7A90(pArg1);
        else
            sub_00000001415E7BA0(pArg1);
        break;
    case 3:
        if (!pArg1->n45B)
            sub_00000001415E7BA0(pArg1);
        else
            sub_00000001415E7A90(pArg1);
        break;
    case 4:
        sub_00000001415E7D30(pArg1);
        break;
    case 5:
        sub_00000001415E7E90(pArg1);
    }
}
