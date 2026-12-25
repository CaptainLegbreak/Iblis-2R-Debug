// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE85A0;
struct Object_143FE85A0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x47];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1AF];
    unsigned char n390;                     // 0x390
};

void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses
void sub_0000000143FE8450(void*);   // 0x0000000143FE8450
void sub_0000000143FE8470(void*);   // 0x0000000143FE8470
void sub_0000000143FE8540(void*);   // 0x0000000143FE8540
void sub_0000000143FE8580(void*);   // 0x0000000143FE8580

// 0x0000000143FE85A0
void sub_0000000143FE85A0(Object_143FE85A0* pArg1)
{
    sub_0000000143FE8540(&pArg1->n390);
    sub_0000000143FE8470(&pArg1->n1E0);
    sub_0000000143FE8580(&pArg1->n1C8);
    sub_0000000143FE8450(&pArg1->n180);
    sub_00000001415B5CC0(pArg1);
}
