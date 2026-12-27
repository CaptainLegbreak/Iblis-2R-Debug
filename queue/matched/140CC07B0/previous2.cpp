// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140CC07B0;
struct D2AiControlStrc;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140CC07B0
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140CC07B0
void sub_0000000140CC07B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC07B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    if (sub_0000000140E90660(pArg2) || nLocal1 < 4)
    {
        sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    D2AiControlStrc* pLocal3 = pArg3->p00;
    if (nLocal1 > 10 && pLocal3->n44 == 0)
    {
        pLocal3->n44 = 1;
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal2, 12, 0);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if ((unsigned int)(int)(long long)sub_0000000140490FC0(pLocal4, 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 78) < 77)
    {
        sub_0000000140CC8570(pArg1, pArg2, 4);
        return;
    }
    if ((unsigned int)(int)(long long)sub_0000000140490FC0(pLocal4, 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 84) < 26)
        pLocal3->n44 = 0;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
