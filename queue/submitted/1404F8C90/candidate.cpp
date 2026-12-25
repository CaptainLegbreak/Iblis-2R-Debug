// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404F8C90;
#pragma pack(push, 1)
struct Object_1404F8C90
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char an06[1];                  // 0x06
    char _unk0x07[0x3C];
    unsigned short n43;                     // 0x43
    unsigned short n45;                     // 0x45
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014039ABF0(unsigned char, int, int, int, int, void*);   // 0x000000014039ABF0

// 0x00000001404F8C90
void* sub_00000001404F8C90(Object_1404F8C90* pArg1)
{
    Object_1404F8C90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n43;
    unsigned short nLocal4 = pLocal1->n45;
    unsigned char nLocal5 = GetGlobalInitParams()->n9CF;
    return sub_000000014039ABF0(nLocal5, nLocal2, pLocal1->n05, nLocal3, nLocal4, &pLocal1->an06[0]);
}
