// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FA7F0;
struct Object_1404FA7F0_1;
struct Object_1404FA7F0_2;
struct Object_1404FA7F0_2
{
    char _unk0x00[0x1BB];
    unsigned char n1BB;                     // 0x1BB
};
struct Object_1404FA7F0_1
{
    char _unk0x00[0x1B6];
    short n1B6;                             // 0x1B6
    short n1B8;                             // 0x1B8
    unsigned char n1BA;                     // 0x1BA
    unsigned char n1BB;                     // 0x1BB
};
#pragma pack(push, 1)
struct Object_1404FA7F0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    char _unk0x06[0x3C];
    int n42;                                // 0x42
    int n46;                                // 0x46
    unsigned char n4A;                      // 0x4A
    short n4B;                              // 0x4B
    short n4D;                              // 0x4D
    unsigned char n4F;                      // 0x4F
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void RosterLinkTownPortal(int, int, int);   // 0x000000014050DE90
void* sub_0000000140656E30(void*, void*);   // 0x0000000140656E30

// 0x00000001404FA7F0
void sub_00000001404FA7F0(Object_1404FA7F0* pArg1)
{
    Object_1404FA7F0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n42;
    int nLocal4 = pLocal1->n46;
    Object_1404FA7F0_1* pLocal5 = (Object_1404FA7F0_1*)sub_000000014039C750(nLocal3, 2);
    if (pLocal5)
    {
        sub_0000000140656E30(pLocal5, &pLocal1->n05);
        pLocal5->n1B6 = pLocal1->n4B;
        pLocal5->n1B8 = pLocal1->n4D;
        pLocal5->n1BA = pLocal1->n4A;
        pLocal5->n1BB = pLocal1->n4F;
    }
    Object_1404FA7F0_2* pLocal6 = nullptr;
    if (nLocal4 != -1)
    {
        pLocal6 = (Object_1404FA7F0_2*)sub_000000014039C750(nLocal4, 2);
        if (pLocal6)
        {
            sub_0000000140656E30(pLocal6, &pLocal1->n05);
            pLocal6->n1BB = pLocal1->n4F;
        }
        RosterLinkTownPortal(nLocal2, nLocal3, nLocal4);
    }
}
