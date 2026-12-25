// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E87A0;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409E87A0(Object_1409E87A0*);   // 0x00000001409E87A0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140659DB0
bool sub_0000000140659DB0(UNIT* pArg1)
{
    if (!UNITS_GetUnitMode((UNIT const*)pArg1))
    {
        UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal1 && sub_00000001409A5180(sub_00000001404BA630(), 39, 0) && !sub_00000001409A5180(sub_00000001404BA630(), 39, 4) && sub_00000001409A26A0(pArg1, sub_000000014039CEC0(sub_0000000140367E00())) < 25)
        {
            if (sub_00000001409F41F0(pLocal1))
                sub_00000001409E87A0((Object_1409E87A0*)sub_00000001409F41F0(pLocal1));
            int nLocal2 = pArg1->n08;
            int nLocal3 = 65;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            sub_000000014049B7B0(nLocal5, pLocal1, 2, nLocal2);
            sub_00000001403A0330(pArg1, 2);
            sub_000000014053CA60(pArg1, 0);
        }
    }
    return true;
}
