// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAB6B0;
struct Object_140CAB6B0_1;
struct ROOM;
struct UNIT;
struct Object_140CAB6B0_1
{
    char _unk0x00[0xC];
};
struct Object_140CAB6B0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090
void sub_0000000140CAB5A0(unsigned char, void*, void*);   // 0x0000000140CAB5A0
void* sub_0000000140CBEB00(void*);   // 0x0000000140CBEB00
void sub_0000000140CBEB20(void*);   // 0x0000000140CBEB20
void* sub_0000000140CBEDD0(void*);   // 0x0000000140CBEDD0
void sub_0000000140CBFB40(void*, void*);   // 0x0000000140CBFB40
void* sub_0000000140CBFC60(void*);   // 0x0000000140CBFC60
void* sub_0000000140D8A750(void*, int);   // 0x0000000140D8A750

// 0x0000000140CAB6B0
void sub_0000000140CAB6B0(Object_140CAB6B0* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140CBEB20(pArg3);
    if (sub_0000000140ADC090(pArg2))
    {
        ROOM* pLocal1 = UnitGetRoom(pArg2);
        if (pLocal1)
        {
            int nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1);
            void* pLocal3 = sub_0000000140D8A750(pArg1, nLocal2);
            if (pLocal3)
            {
                sub_0000000140CBFB40(pArg3, sub_0000000140CBFC60(pLocal3));
                void* pLocal4 = pLocal3;
                Object_140CAB6B0_1* pLocal5 = (Object_140CAB6B0_1*)sub_0000000140CBEB00(pLocal4);
                for (Object_140CAB6B0_1* pLocal6 = (Object_140CAB6B0_1*)sub_0000000140CBEDD0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
                {
                    Object_140CAB6B0_1* pLocal7 = pLocal5;
                    sub_0000000140CAB5A0(pArg1->n106, pLocal7, pArg3);
                }
            }
        }
    }
}
