// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444BCE90;
struct Object_1444BCE90_1;
struct Object_1444BCE90_2;
struct Object_1444BCE90_2
{
    int n00;                                // 0x00
    char _unk0x04[0x324];
};
struct Object_1444BCE90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x324];
};
#pragma pack(push, 1)
struct Object_1444BCE90
{
    char _unk0x00[0x2CC];
    int n2CC;                               // 0x2CC
    char _unk0x2D0[0x324];
    Object_1444BCE90_1 at5F4[1];            // 0x5F4
    char _unk0x91C[0x328];
    Object_1444BCE90_2 atC44[1];            // 0xC44
    char _unk0xF6C[0x6C];
    void* apFD8[1];                         // 0xFD8
};
#pragma pack(pop)

bool sub_00000001444AD0C0(unsigned char, int);   // 0x00000001444AD0C0

// 0x00000001444BCE90
void sub_00000001444BCE90(Object_1444BCE90* pArg1, unsigned char nArg2)
{
    pArg1->n2CC = 0;
    pArg1->at5F4[0].n00 = 0;
    pArg1->at5F4[1].n00 = 0;
    pArg1->atC44[0].n00 = 0;
    pArg1->atC44[1].n00 = 0;
    if (nArg2 > 3)
    {
        bool bLocal1 = sub_00000001444AD0C0(nArg2, 3);
        for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
        {
            sub_00000001444BCE90((Object_1444BCE90*)pArg1->apFD8[nLocal2], bLocal1);
        }
    }
}
