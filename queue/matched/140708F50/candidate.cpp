// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140708F50;
struct UNIT;
struct Object_140708F50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
bool sub_0000000140708EC0(void*, int, void*);   // 0x0000000140708EC0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409D8F40(void*, int, int, void*);   // 0x00000001409D8F40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140708F50
void sub_0000000140708F50(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x513);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140708F50* pLocal3 = (Object_140708F50*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (pLocal3)
        nArg2 = *(int*)sub_00000001404AA3B0(&pLocal3->n50, &nArg2);
    int nLocal4 = sub_0000000140367DA0() + nArg2 * 40;
    int nLocal5 = sub_00000001409D8F40(pArg1, nLocal4, nArg3, (void*)sub_0000000140708EC0);
    if (nLocal5 != 0)
    {
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
        if (pLocal6)
            sub_00000001409164B0(pLocal6, nArg2);
    }
}
