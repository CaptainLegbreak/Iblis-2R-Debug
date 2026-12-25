// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CC650;
struct Object_1444CC650_1;
struct Object_1444CC650_2;
struct Object_1444CC650_2
{
    char _unk0x00[0x328];
};
struct Object_1444CC650_1
{
    char _unk0x00[0x328];
};
struct Object_1444CC650
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x327];
    Object_1444CC650_1 at338[1];            // 0x338
    char _unk0x660[0x328];
    Object_1444CC650_2 at988[1];            // 0x988
};

void sub_00000001444CC350(void*);   // 0x00000001444CC350
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444CC650
void sub_00000001444CC650(Object_1444CC650* pArg1)
{
    sub_00000001444CC350(&pArg1->n10);
    sub_00000001444CC350(&pArg1->at338[0]);
    sub_00000001444CC350(&pArg1->at338[1]);
    sub_00000001444CC350(&pArg1->at988[0]);
    sub_00000001444CC350(&pArg1->at988[1]);
}
