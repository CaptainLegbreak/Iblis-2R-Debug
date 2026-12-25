// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140DA09B0;
struct UNIT;
struct Object_140DA09B0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
    unsigned short n80;                     // 0x80
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140DA09B0
void sub_0000000140DA09B0(D2GameStrc* pArg1, Object_140DA09B0* pArg2, int nArg3, unsigned int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < pArg2->n80; ++nLocal1)
    {
        UNIT* pLocal2 = SUNIT_GetServerUnit(pArg1, 0, pArg2->an00[nLocal1]);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140BC9360(pArg1, pLocal2);
            if (sub_00000001409A5180(pLocal3, nArg3, 0) == 1 || sub_00000001409A5180(pLocal3, nArg3, 1) == 1)
                continue;
            sub_00000001409A5220(pLocal3, nArg3, 13);
            sub_00000001409A5220(pLocal3, nArg3, 1);
            if (nArg4 != 0)
                SUNIT_AttachSound(pLocal2, (unsigned short)nArg4, pLocal2);
        }
    }
}
