// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449462B0;
struct Object_1449462B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001449511D0(void*);   // 0x00000001449511D0
void sub_0000000144DB1390(int);   // 0x0000000144DB1390

// 0x00000001449462B0
void sub_00000001449462B0(Object_1449462B0* pArg1, int nArg2, int nArg3)
{
    sub_0000000144DB1390(nArg2);
    sub_00000001449511D0(&pArg1->n28);
}
