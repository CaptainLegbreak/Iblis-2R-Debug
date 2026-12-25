// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1408E0D90;
struct Object_143F7FA20;
struct Object_143F7FA20_1;
struct Object_143F7FA20_10;
struct Object_143F7FA20_11;
struct Object_143F7FA20_12;
struct Object_143F7FA20_2;
struct Object_143F7FA20_3;
struct Object_143F7FA20_4;
struct Object_143F7FA20_5;
struct Object_143F7FA20_6;
struct Object_143F7FA20_7;
struct Object_143F7FA20_8;
struct Object_143F7FA20_9;
struct UNIT;
struct Object_143F7FA20_12
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_11
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_10
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_9
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_8
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_7
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_6
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_5
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_4
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_3
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_2
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_1
{
    char _unk0x00[0x100];
};
struct Object_143F7FA20
{
    char _unk0x00[0x168];
    UNIT* p168;                             // 0x168
};
struct LootFilterString
{
    char _unk0x00[0x30];
};
struct Object_1408E0D90
{
    short n00;                              // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
bool sub_00000001408E0D90(Object_1408E0D90*, int, void*, int);   // 0x00000001408E0D90
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_0000000143C5C770();   // 0x0000000143C5C770
bool sub_0000000143C65B50();   // 0x0000000143C65B50
bool sub_0000000143C65C10(int, int*, void**);   // 0x0000000143C65C10
void* sub_0000000143F80710(void*, void*);   // 0x0000000143F80710
void* sub_0000000143F810E0(void*);   // 0x0000000143F810E0
void* sub_0000000143F816A0(void*);   // 0x0000000143F816A0
void* sub_0000000143F816D0(void*);   // 0x0000000143F816D0
void* sub_0000000143F81700(void*);   // 0x0000000143F81700
void* sub_0000000143F81730(void*);   // 0x0000000143F81730

// 0x0000000143F7FA20
void* sub_0000000143F7FA20(Object_143F7FA20* pArg1, void* pArg2, Object_1408E0D90* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg1->p168, pArg3->n00, 0);
    LootFilterString tLocal2;
    InlineString16(&tLocal2);
    int nLocal3 = 0;
    Object_143F7FA20_1 tLocal4;
    if (sub_00000001408E0D90(pArg3, nLocal1, &tLocal4, nLocal3))
        sub_0000000140387B90(&tLocal2, &tLocal4);
    if (sub_0000000143C65B50() && !sub_0000000143C5C770() && (pArg3->n00 == 79 || pArg3->n00 == 80))
    {
        Object_143F7FA20_2 tLocal5;
        Object_143F7FA20_2* pLocal6 = &tLocal5;
        Object_143F7FA20_3 tLocal7;
        sub_000000014040D2A0(&tLocal7, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"IGRBonus")));
        sub_0000000140406C30((char*)(&tLocal7), 3);
        sub_000000014033DA40(&tLocal2, (void*)" %s", &tLocal7);
    }
    if (pArg3->n00 == 85)
    {
        int nLocal8 = 0;
        void* pLocal9 = nullptr;
        if (sub_0000000143C65C10(0, &nLocal8, &pLocal9))
        {
            Object_143F7FA20_4 tLocal10;
            Object_143F7FA20_4* pLocal11 = &tLocal10;
            Object_143F7FA20_5 tLocal12;
            sub_000000014040D2A0(&tLocal12, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal12), 2);
            Object_143F7FA20_6 tLocal13;
            sub_0000000143F80710(&tLocal13, pLocal9);
            int* pLocal14 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal13));
            int* pLocal15 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal13));
            int* pLocal16 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal13));
            int* pLocal17 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal13));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal12, nLocal8, *pLocal14, *pLocal15, *pLocal16, *pLocal17);
        }
    }
    if (pArg3->n00 == 79)
    {
        int nLocal18 = 0;
        void* pLocal19 = nullptr;
        if (sub_0000000143C65C10(2, &nLocal18, &pLocal19))
        {
            Object_143F7FA20_7 tLocal20;
            Object_143F7FA20_7* pLocal21 = &tLocal20;
            Object_143F7FA20_8 tLocal22;
            sub_000000014040D2A0(&tLocal22, sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal22), 2);
            Object_143F7FA20_9 tLocal23;
            sub_0000000143F80710(&tLocal23, pLocal19);
            int* pLocal24 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal23));
            int* pLocal25 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal23));
            int* pLocal26 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal23));
            int* pLocal27 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal23));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal22, nLocal18, *pLocal24, *pLocal25, *pLocal26, *pLocal27);
        }
    }
    if (pArg3->n00 == 80)
    {
        int nLocal28 = 0;
        void* pLocal29 = nullptr;
        if (sub_0000000143C65C10(1, &nLocal28, &pLocal29))
        {
            Object_143F7FA20_10 tLocal30;
            Object_143F7FA20_10* pLocal31 = &tLocal30;
            Object_143F7FA20_11 tLocal32;
            sub_000000014040D2A0(&tLocal32, sub_0000000140F44630(sub_0000000140384160(pLocal31, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal32), 2);
            Object_143F7FA20_12 tLocal33;
            sub_0000000143F80710(&tLocal33, pLocal29);
            int* pLocal34 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal33));
            int* pLocal35 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal33));
            int* pLocal36 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal33));
            int* pLocal37 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal33));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal32, nLocal28, *pLocal34, *pLocal35, *pLocal36, *pLocal37);
        }
    }
    sub_0000000140335390(pArg2, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg2;
}
