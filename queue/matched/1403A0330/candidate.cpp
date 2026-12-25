// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1403A0330;
struct Object_1409E9F30;
struct UNIT;
struct sub_00000001403A9220_Object;
struct Object_1403A0330
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039D010(void*);   // 0x000000014039D010
void sub_00000001403A8BE0(void*, void*);   // 0x00000001403A8BE0
char* sub_00000001403A9220(sub_00000001403A9220_Object*);   // 0x00000001403A9220
bool sub_00000001404A13E0(void*);   // 0x00000001404A13E0
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the result is used here
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140AD4390(void*);   // 0x0000000140AD4390

// 0x00000001403A0330
int sub_00000001403A0330(UNIT* pArg1, int nArg2)
{
    unsigned int nLocal1 = UNITS_GetUnitMode((UNIT const*)pArg1);
    if (UNITS_ChangeAnimMode(pArg1, nArg2))
    {
        if (!UnitGetType(pArg1))
        {
            sub_000000014039D010(pArg1);
            if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && (!sub_00000001404A13E0(pArg1) || !sub_00000001409E9F30((Object_1409E9F30*)sub_00000001409F41F0(pArg1))))
            {
                D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
                sub_0000000140AD4390(pLocal2);
            }
        }
        char* pLocal3 = sub_00000001403A9220((sub_00000001403A9220_Object*)sub_0000000140A2E750());
        Object_1403A0330 tLocal4;
        tLocal4.p00 = pArg1;
        tLocal4.n08 = nLocal1;
        tLocal4.n0C = nArg2;
        sub_00000001403A8BE0(pLocal3, &tLocal4);
        return 1;
    }
    return 0;
}
