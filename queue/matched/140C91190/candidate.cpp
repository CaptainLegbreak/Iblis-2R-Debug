// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C91190;
struct Object_140C91190_1;
#pragma pack(push, 1)
struct Object_140C91190_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140C91190
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};

void sub_0000000140A0A630(void*, void*, void*, void*);   // 0x0000000140A0A630
void D2GAME_SendPacket0x53(void*, void*);   // 0x0000000140C78870

// 0x0000000140C91190
void sub_0000000140C91190(void* pArg1, void* pArg2)
{
    Object_140C91190 tLocal1;
    int nLocal2;
    int nLocal3;
    sub_0000000140A0A630(pArg1, &nLocal3, &nLocal2, &tLocal1);
    Object_140C91190_1 tLocal4;
    tLocal4.n00 = 83;
    tLocal4.n01 = nLocal3;
    tLocal4.n05 = nLocal2;
    tLocal4.n09 = tLocal1.n00;
    D2GAME_SendPacket0x53(pArg2, &tLocal4);
}
