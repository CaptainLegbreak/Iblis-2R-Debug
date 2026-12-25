// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct UNIT;

int sub_00000001409D7B90(void*, void*);   // 0x00000001409D7B90
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD350(D2GameStrc*, void*, int, int);   // 0x0000000140CCD350
int sub_0000000140CCF8C0(void*, void*, void*, void*, void*, int, void*, void*);   // 0x0000000140CCF8C0

// 0x0000000140CCFC80
int sub_0000000140CCFC80(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000140CCF8C0(pArg1, pArg2, &pArg3, &nArg5, &nArg4, nArg6, &nLocal1, &nArg7);
    if (nLocal2 != 0)
        return nLocal2;
    int nLocal3 = 0;
    UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit(pArg1, nArg4, nArg5);
    if (nArg6 != 0 && pLocal4)
    {
        int nLocal5 = sub_00000001409D7B90(pArg2, pArg3);
        int nLocal6;
        switch (nLocal5)
        {
        case 1:
            nLocal6 = sub_00000001409F6A00(pArg2, pLocal4);
            if (!sub_00000001409FDE50(pArg2, pLocal4, nLocal6, nullptr))
                nLocal3 = 1;
            break;
        case 4:
            nLocal3 = 1;
            break;
        default:
            nLocal3 = 0;
        }
    }
    if (nLocal3 != 0)
        return sub_0000000140CCD350((D2GameStrc*)pArg1, pArg2, nArg4, nArg5);
    return sub_0000000140BE5800(pArg1, pArg2, pArg3, nLocal1, nArg4, nArg5, 0, nArg7);
}
