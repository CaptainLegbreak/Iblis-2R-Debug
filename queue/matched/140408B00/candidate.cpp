// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140408B00;
struct Object_140408B00_1;
struct UNIT;
struct Object_140408B00_1
{
    char _unk0x00[0x18];
};
struct Object_140408B00
{
    char _unk0x00[0x80];
};

void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_000000014050BCE0(int, int);   // 0x000000014050BCE0
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
int sub_000000014050CDA0(int);   // 0x000000014050CDA0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_0000000140F4D040(void*, void*, void*, int, int);   // 0x0000000140F4D040
// iblis: differs the function keeps 4 parameters

// 0x0000000140408B00
void sub_0000000140408B00(UNIT* pArg1, int* pArg2, int* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014050BF60(pArg1);
    if (UNITS_GetUnitMode((UNIT const*)pArg1) == 17)
    {
        *pArg2 = 0;
        *pArg3 = 1;
        Object_140408B00 tLocal2;
        sub_0000000140366AB0(&tLocal2, pLocal1);
        int nLocal3 = sub_0000000140F44B20();
        Object_140408B00_1 tLocal4;
        Object_140408B00_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"DeadPlayerCorpseName"));
        sub_0000000140F4D040(pArg4, &tLocal2, pLocal6, nLocal3, 0);
        return;
    }
    *pArg2 = sub_000000014050CDA0(UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 823)) * 128 / 100;
    *pArg3 = 0;
    int nLocal7 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 825);
    int nLocal8 = UNITS_GetUnitId(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 825);
    if (sub_000000014050BCE0(nLocal8, nLocal7))
        *pArg3 = 1;
    sub_000000014040D2A0(pArg4, pLocal1);
}
