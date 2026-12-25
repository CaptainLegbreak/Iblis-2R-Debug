// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140B98EB0)(bool, void*, int);
struct Object_140B98EB0;
struct Object_140C9ED20;
struct UNIT;
struct Object_140B98EB0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3F];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern Fn_140B98EB0 g_00000001499BFA30[];   // 0x00000001499BFA30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void* sub_0000000140B9A6A0(unsigned short);   // 0x0000000140B9A6A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9CD50(void*, void*);   // 0x0000000140C9CD50

// 0x0000000140B98EB0
int sub_0000000140B98EB0(unsigned short nArg1, int nArg2, Object_140B98EB0* pArg3, int* pArg4, int* pArg5)
{
    void* pLocal1 = sub_0000000140B9A6A0(nArg1);
    Object_140C9ED20* pLocal2 = (Object_140C9ED20*)sub_0000000140B99FF0(pLocal1);
    int nLocal3 = 0;
    if (!pLocal2)
        return 0;
    for (int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)SUNIT_GetServerUnit(pLocal2, pArg4[nLocal4], pArg5[nLocal4]);
        if (pLocal5)
        {
            sub_0000000140C9CD50(pLocal5, &pArg3[nLocal3]);
            if (pArg4[nLocal4] != 0)
            {
                Fn_140B98EB0 pLocal6 = g_00000001499BFA30[pArg4[nLocal4]];
                int nLocal7 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xE31);
                unsigned char nLocal8 = pLocal2->n106;
                pLocal6(*(bool*)&nLocal8, &pArg3[nLocal3].n24, nLocal7);
            }
            ++nLocal3;
        }
    }
    return nLocal3;
}
