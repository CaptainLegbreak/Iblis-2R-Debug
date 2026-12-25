// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140483350;
struct Object_140483350_1;
struct Object_140483350_1
{
    char _unk0x00;
};
#pragma pack(push, 1)
struct Object_140483350
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int an05[1];                            // 0x05
    char _unk0x09[0x4];
};
#pragma pack(pop)

void sub_0000000140484050(void*, int);   // 0x0000000140484050
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140483350
void sub_0000000140483350(int nArg1, int nArg2, int nArg3)
{
    Object_140483350 tLocal1 = {};
    tLocal1.n00 = 98;
    tLocal1.n01 = nArg1;
    Object_140483350_1 tLocal2;
    tLocal1.an05[0] = nArg2;
    tLocal1.an05[1] = nArg3;
    sub_0000000140484050(&tLocal1, 13);
}
