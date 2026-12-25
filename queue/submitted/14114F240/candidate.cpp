// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114F240;
struct UNIT;
struct Object_14114F240
{
    void* _unk0x00[2];
};

extern char g_000000014AA56C20[];   // 0x000000014AA56C20
int sub_0000000140571070(int);   // 0x0000000140571070
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0
int sub_0000000140C166B0(unsigned char);   // 0x0000000140C166B0
void sub_0000000141154690(void*, void*, int);   // 0x0000000141154690
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x000000014114F240
void sub_000000014114F240(void* pArg1, void* pArg2, void* pArg3, UNIT* pArg4)
{
    if (!pArg3)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    int nLocal1 = 30;
    if (pArg4)
    {
        UNIT* pLocal2 = Weapon(pArg4);
        if (pLocal2)
        {
            unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pLocal2);
            unsigned int nLocal4 = UNITS_GetUnitClassId(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 858);
            if (nLocal4 < sub_0000000140571070(sub_0000000140C166B0(nLocal3)))
                nLocal1 = sub_0000000140A425A0(nLocal3, nLocal4);
        }
    }
    Object_14114F240 tLocal5;
    Object_14114F240* pLocal6 = &tLocal5;
    sub_0000000141154690(sub_00000001412B1F80(pLocal6, pArg2), g_000000014AA56C20, nLocal1);
    sub_00000001412C7B50(pArg2);
}
