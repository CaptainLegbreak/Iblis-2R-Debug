// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F2CA10;
struct Object_140F2CA10_1;
struct Object_140F2CA10_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F2CA10
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
unsigned char sub_0000000140F27CA0(D2GameStrc*);   // 0x0000000140F27CA0

// 0x0000000140F2CA10
void sub_0000000140F2CA10(Object_140F2CA10* pArg1, Object_140F2CA10_1* pArg2)
{
    Object_140F2CA10* pLocal1 = pArg1;
    short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q4.cpp", 27);
    if (nLocal2 == 408)
    {
        void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (!sub_00000001409A5180(pLocal3, 27, 0) && !sub_00000001409A5180(pLocal3, 27, 1) && !sub_00000001409A5180(pLocal3, 27, 13))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal2, 0);
            return;
        }
        if (!sub_0000000140F27CA0(pLocal1->p08))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal2, 1);
    }
}
