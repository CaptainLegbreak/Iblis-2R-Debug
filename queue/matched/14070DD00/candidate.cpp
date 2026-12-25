// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409D5AE0;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0
int sub_00000001409D5AE0(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D8A20(void*, int, int);   // 0x00000001409D8A20
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014070DD00
void sub_000000014070DD00(UNIT* pArg1, int nArg2)
{
    if (pArg1 == UnitGetControl(sub_0000000140367E00()))
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 350, 0);
    int nLocal4 = STATLIST_GetStatValue(nLocal2, pLocal1, 351, 0);
    Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg1, nLocal3, -1);
    int nLocal6 = pLocal5 ? sub_00000001409D5AE0(pArg1, pLocal5, 1, 0) : 0;
    if (nLocal6 != nLocal4)
    {
        int nLocal7 = DataTablesGetSkillMax(nLocal2, nLocal3);
        if (nLocal4 > nLocal7)
        {
            sub_00000001409D4EB0(pArg1, nLocal3, nLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 271);
            sub_00000001409D8A20(pArg1, nLocal3, nLocal4 - nLocal7);
            return;
        }
        sub_00000001409D4EB0(pArg1, nLocal3, nLocal4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 276);
    }
}
