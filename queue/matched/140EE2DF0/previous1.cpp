// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Float3;
struct Object_140EE2DF0;
struct Object_140EE2DF0_1;
struct UNIT;
struct Object_140EE2DF0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2DF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Float3
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
bool Gather(Float3 const*, Float3*, Float3 const*, unsigned int const*);   // 0x0000000140EE29F0
// iblis: differs the result is used here
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140EE2DF0
bool sub_0000000140EE2DF0(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2DF0* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0)
    {
        bLocal1 = Gather((Float3 const*)pArg1, pArg2, (Float3 const*)pArg3, (unsigned int const*)pArg4);
        Object_140EE2DF0_1* pLocal2 = (Object_140EE2DF0_1*)sub_0000000140CC51D0(pArg1, pArg2, 5, 0);
        if (pLocal2)
        {
            int nLocal3;
            unsigned char nLocal4;
            if ((nLocal3 = UNITS_GetUnitClassId((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12F0), (nLocal4 = pArg1->n106, sub_000000014049F0B0(nLocal4, nLocal3, 9))))
                pLocal2->n14 = 9;
            else
            {
                DebugTrace((char const*)"NPC: %d tried to skill1", UNITS_GetUnitClassId((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12F7));
                pLocal2->n14 = 1;
            }
            pLocal2->n18 = pArg4->n04;
            pLocal2->n1C = pArg4->n08;
            pLocal2->n20 = 4;
        }
        pLocal2 = (Object_140EE2DF0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 12;
            pLocal2->n20 = 10;
        }
    }
    return bLocal1;
}
