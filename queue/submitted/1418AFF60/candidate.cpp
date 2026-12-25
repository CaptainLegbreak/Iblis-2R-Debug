// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418AFF60;
struct Object_1418AFF60_1;
struct Object_1418AFF60
{
    char _unk0x00[0x28];
};
struct Object_1418AFF60_1
{
    char _unk0x00[0x30];
    Object_1418AFF60 at30[1];               // 0x30
};

void sub_00000001418A60A0(void*, int);   // 0x00000001418A60A0

// 0x00000001418AFF60
void sub_00000001418AFF60(Object_1418AFF60_1* pArg1)
{
    Object_1418AFF60* pLocal1 = &pArg1->at30[0];
    sub_00000001418A60A0(pLocal1, 10);
    Object_1418AFF60* pLocal2 = &pArg1->at30[2];
    sub_00000001418A60A0(pLocal2, 4);
    Object_1418AFF60* pLocal3 = &pArg1->at30[1];
    sub_00000001418A60A0(pLocal3, 4);
    Object_1418AFF60* pLocal4 = &pArg1->at30[3];
    sub_00000001418A60A0(pLocal4, 4);
}
