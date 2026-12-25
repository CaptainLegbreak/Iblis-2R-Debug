// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2520;
struct Object_1431BD440;
struct Object_1431BD440_1;
struct sub_0000000142E707A0_Record;
struct Object_1431BD440_1
{
    char _unk0x00[0x38];
};
struct Object_1431BD440
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
    void* ap18[1];                          // 0x18
    char _unk0x20[0x10];
    Object_1431BD440_1 at30[1];             // 0x30
    char _unk0x68[0x70];
    void* apD8[1];                          // 0xD8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142DA2520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void* sub_00000001431BF800(void*);   // 0x00000001431BF800
void sub_00000001431BF8A0(void*);   // 0x00000001431BF8A0
void* sub_00000001431BFA10(void*);   // 0x00000001431BFA10

// 0x00000001431BD440
void sub_00000001431BD440(Object_1431BD440* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    for (unsigned int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg1->ap00[(int)nLocal2])
        {
            void* pLocal3 = &pLocal1->n348;
            sub_0000000142EC00B0(pLocal3, pArg1->ap00[(int)nLocal2]);
            pArg1->ap00[(int)nLocal2] = nullptr;
        }
        if (pArg1->ap18[(int)nLocal2])
        {
            void* pLocal4 = &sub_0000000142B782F0()->n348;
            void* pLocal5 = pArg1->ap18[(int)nLocal2];
            sub_0000000142EC01D0(pLocal4, pLocal5);
            pArg1->ap18[(int)nLocal2] = nullptr;
        }
        Object_1431BD440_1* pLocal6 = &pArg1->at30[(int)nLocal2];
        void** pLocal7 = (void**)sub_00000001431BF800(pLocal6);
        for (void** pLocal8 = (void**)sub_00000001431BFA10(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            void* pLocal9 = *pLocal7;
            if (pLocal9)
            {
                void* pLocal10 = &sub_0000000142B782F0()->n348;
                sub_0000000142EC01D0(pLocal10, pLocal9);
            }
        }
        sub_00000001431BF8A0(&pArg1->at30[(int)nLocal2]);
        if (pArg1->apD8[(int)nLocal2])
        {
            g_000000014B078800->Slot2(pArg1->apD8[(int)nLocal2]);
            pArg1->apD8[(int)nLocal2] = nullptr;
        }
    }
}
