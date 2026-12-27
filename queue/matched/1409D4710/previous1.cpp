// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D4710;
struct UNIT;
struct Object_1409D4710
{
    char _unk0x00[0xB2];
    short anB2[1];                          // 0xB2
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int sub_00000001404D4850(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x00000001409D4710
void sub_00000001409D4710(UNIT* pArg1)
{
    if (!sub_00000001409D4A50(pArg1, 0, -1))
    {
        unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_1409D4710* pLocal2 = (Object_1409D4710*)sub_000000014038E4C0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 718));
        if (!pLocal2)
            return;
        sub_00000001409D4BD0(pArg1, 0);
        for (int nLocal3 = 0; nLocal3 < 10; ++nLocal3)
        {
            if (pLocal2->anB2[nLocal3] >= 0 && pLocal2->anB2[nLocal3] < sub_00000001404D4850(nLocal1))
                sub_00000001409D4BD0(pArg1, pLocal2->anB2[nLocal3]);
        }
    }
    if (!sub_00000001409F6420(pArg1))
        sub_00000001409D52D0(pArg1, 0, -1);
    if (!sub_00000001409F6480(pArg1))
        sub_00000001409D53C0(pArg1, 0, -1);
}
