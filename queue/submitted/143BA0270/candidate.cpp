// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA0270;
struct Object_143BA0270_1;
struct Object_143BA0270_1
{
    int n00;                                // 0x00
    char _unk0x04[0x5C];
};
struct Object_143BA0270
{
    char _unk0x00[0x46B8];
    Object_143BA0270_1 at46B8[1];           // 0x46B8
    char _unk0x4718[0x108];
    int n4820;                              // 0x4820
    int n4824;                              // 0x4824
    unsigned char n4828;                    // 0x4828
    char _unk0x4829[0x3];
    int n482C;                              // 0x482C
    char _unk0x4830[0x14];
    int n4844;                              // 0x4844
    char _unk0x4848[0x20];
    int n4868;                              // 0x4868
    int n486C;                              // 0x486C
};

// 0x0000000143BA0270
void sub_0000000143BA0270(Object_143BA0270* pArg1)
{
    pArg1->n4824 = 0;
    pArg1->n4820 = 0;
    pArg1->n482C = 0;
    pArg1->at46B8[3].n00 = 0;
    pArg1->at46B8[2].n00 = 0;
    pArg1->at46B8[1].n00 = 0;
    pArg1->at46B8[0].n00 = 0;
    pArg1->n4828 = 255;
    pArg1->n486C = pArg1->n4868 != 0 ? pArg1->n4868 : 0x7FFFFFFF;
    pArg1->n4844 = 0;
}
