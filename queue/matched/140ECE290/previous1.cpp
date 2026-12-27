// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140ECE290;
struct Object_140ECE290_1;
struct UNIT;
struct Object_140ECE290_1
{
    char _unk0x00[0x62];
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
};
struct Object_140ECE290
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
int sub_0000000140CC4DE0(void*, void*);   // 0x0000000140CC4DE0
int sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void sub_0000000140ECE200(void*, void*, void*);   // 0x0000000140ECE200

// 0x0000000140ECE290
void sub_0000000140ECE290(Object_140ECE290* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!sub_00000001409F8CE0(pArg2))
        return;
    unsigned int nLocal1 = sub_0000000140CC4DE0(pArg1, pArg2);
    int nLocal2 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 61);
    unsigned char nLocal3 = pArg1->n106;
    Object_140ECE290_1* ptStats = (Object_140ECE290_1*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
    D2_ASSERT(ptStats != nullptr);
    if (!ptStats)
        return;
    unsigned int nLocal4 = (ptStats->n62 + ptStats->n63) / 2;
    sub_0000000140ECE200(pArg1, pArg2, &nLocal4);
    if (nLocal1 >= nLocal4)
        return;
    sub_0000000140E8E9D0(pArg1, pArg2, pArg4, pArg5, nArg6);
}
