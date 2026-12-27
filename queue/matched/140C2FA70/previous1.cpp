// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140C2FA70)(void*, void*, int);
struct Object_140C2FA70;
struct Record_1400C5F30;
struct Object_140C2FA70
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x2E];
    short n2E;                              // 0x2E
};

extern Fn_140C2FA70 g_00000001499C8270[];   // 0x00000001499C8270
extern int g_00000001499C8644;   // 0x00000001499C8644
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80

// 0x0000000140C2FA70
void sub_0000000140C2FA70(Object_140C2FA70* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1EC6);
    if (nArg3 != 0)
    {
        Record_1400C5F30* pLocal2 = sub_00000001403A81B0(pArg1->n106, nLocal1);
        if (pLocal2 && pLocal2->n2E > 0 && pLocal2->n2E < g_00000001499C8644)
            g_00000001499C8270[pLocal2->n2E](pArg1, pArg2, 0);
    }
    sub_0000000140C98F80(pArg1, pArg2);
}
