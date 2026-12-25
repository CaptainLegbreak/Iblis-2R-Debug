// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Map_1413144C0;
struct Object_143CAC560;
struct Object_143CAC560
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

void sub_0000000140477370(Map_1413144C0*);   // 0x0000000140477370
void sub_00000001415D6520(void*);   // 0x00000001415D6520
void sub_0000000143CABC20(void*);   // 0x0000000143CABC20
void sub_0000000143CABC40(void*);   // 0x0000000143CABC40
void sub_00000001453815D0(void*);   // 0x00000001453815D0

// 0x0000000143CAC560
void sub_0000000143CAC560(Object_143CAC560* pArg1)
{
    sub_0000000143CABC40(&pArg1->n80);
    sub_00000001415D6520(&pArg1->n60);
    sub_0000000143CABC20(&pArg1->n40);
    sub_0000000140477370((Map_1413144C0*)(&pArg1->n20));
    sub_00000001453815D0(pArg1);
}
