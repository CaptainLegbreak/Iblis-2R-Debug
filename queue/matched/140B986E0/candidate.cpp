// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140B986E0)(bool, void*, int);
struct Object_140B986E0;
struct Object_140B9C9B0;
struct UNIT;
struct Object_140B986E0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2131];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
    char _unk0x2A39[0x3FF];
    unsigned char n2E38;                    // 0x2E38
    char _unk0x2E39[0x3FF];
    unsigned char n3238;                    // 0x3238
};
struct Object_140B9C9B0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x83];
    Object_140B9C9B0* p90;                  // 0x90
};

extern Fn_140B986E0 g_00000001499BFA30[];   // 0x00000001499BFA30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void* sub_0000000140B9A6A0(unsigned short);   // 0x0000000140B9A6A0
void sub_0000000140B9C9B0(Object_140B9C9B0*, int, int);   // 0x0000000140B9C9B0
void* sub_0000000140C99A20(void*);   // 0x0000000140C99A20

// 0x0000000140B986E0
void sub_0000000140B986E0(unsigned short nArg1, Object_140B9C9B0* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140B9A6A0(nArg1);
    Object_140B986E0* pLocal2 = (Object_140B986E0*)sub_0000000140B99FF0(pLocal1);
    UNIT** pLocal3 = nullptr;
    if (pLocal2)
    {
        switch (nArg3)
        {
        case 0:
            pLocal3 = (UNIT**)(&pLocal2->n2238);
            break;
        case 1:
            pLocal3 = (UNIT**)(&pLocal2->n2638);
            break;
        case 2:
            pLocal3 = (UNIT**)(&pLocal2->n2A38);
            break;
        case 3:
            pLocal3 = (UNIT**)(&pLocal2->n2E38);
            break;
        case 4:
            pLocal3 = (UNIT**)(&pLocal2->n3238);
        }
        for (int nLocal4 = 0; nLocal4 < 128; ++nLocal4)
        {
            UNIT* pLocal5 = pLocal3[nLocal4];
            while (pLocal5)
            {
                sub_0000000140B9C9B0(pArg2, UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xE0E), 1);
                pLocal5 = (UNIT*)sub_0000000140C99A20(pLocal5);
            }
        }
        pArg2 = pArg2->p90;
        for (; pArg2; pArg2 = pArg2->p90)
        {
            g_00000001499BFA30[nArg3](*(bool*)&pLocal2->n106, &pArg2->n0C, pArg2->n00);
        }
    }
}
