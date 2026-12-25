// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140379EA0;
struct Object_1403E7CD0;
struct Object_140368650;
struct Object_140368650_1;
struct Object_140368650
{
};
struct Object_140368650_1
{
};

struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
    void* _unk0x00[1];
};
extern char g_0000000149947B00[];   // 0x0000000149947B00
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
extern int g_0000000149D2C148;   // 0x0000000149D2C148
extern int g_0000000149D2C14C;   // 0x0000000149D2C14C
extern char g_0000000149D2C160[];   // 0x0000000149D2C160
extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
extern char g_0000000149D2C378[];   // 0x0000000149D2C378
extern char g_0000000149D2C3A8[];   // 0x0000000149D2C3A8
extern char g_0000000149D2C3D8[];   // 0x0000000149D2C3D8
extern char g_0000000149D2C408[];   // 0x0000000149D2C408
extern char g_0000000149D2C438[];   // 0x0000000149D2C438
extern char g_0000000149D2C468[];   // 0x0000000149D2C468
void sub_0000000140348680(int);   // 0x0000000140348680
void* sub_0000000140355A00(Object_140355A00*, Object_140355A00_1*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_000000014036AF30();   // 0x000000014036AF30
void sub_000000014036C4E0();   // 0x000000014036C4E0
void GameIdle(void*, void*);   // 0x0000000140372140
void* sub_0000000140379EA0(Object_140379EA0*, void*);   // 0x0000000140379EA0
void sub_0000000140379F00(void*, void*);   // 0x0000000140379F00
void* sub_000000014037A220(void*, void*);   // 0x000000014037A220
void* sub_000000014037A2B0(void*, void*);   // 0x000000014037A2B0
void sub_000000014037A3B0(void*, void*);   // 0x000000014037A3B0
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
void* sub_000000014037ED10(void*, void*);   // 0x000000014037ED10
void* sub_000000014037ED70(void*, void*);   // 0x000000014037ED70
void* sub_000000014037EE30(void*, void*);   // 0x000000014037EE30
void* sub_0000000140381D20(void*);   // 0x0000000140381D20
void* sub_00000001403827B0(void*, void*);   // 0x00000001403827B0
void* sub_0000000140382EC0(int*, int);   // 0x0000000140382EC0
void sub_0000000140387050(void*);   // 0x0000000140387050
void* sub_0000000140387CF0(void*, void*);   // 0x0000000140387CF0
void sub_00000001403E7CD0(Object_1403E7CD0*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7E40();   // 0x00000001403E7E40
int sub_00000001403F5B40();   // 0x00000001403F5B40
int sub_00000001403F5B50();   // 0x00000001403F5B50
void sub_0000000140400960();   // 0x0000000140400960
void sub_00000001404833E0(void*, int);   // 0x00000001404833E0
void sub_0000000140483560();   // 0x0000000140483560
void sub_0000000140487330();   // 0x0000000140487330
void sub_000000014048D930();   // 0x000000014048D930
int sub_0000000140512850();   // 0x0000000140512850
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051D540(void*);   // 0x000000014051D540
void sub_000000014051E2A0(void*);   // 0x000000014051E2A0
void sub_0000000140535DD0();   // 0x0000000140535DD0
void sub_0000000141562DC0();   // 0x0000000141562DC0
void* sub_000000014158EFD0();   // 0x000000014158EFD0
void* sub_000000014158EFE0();   // 0x000000014158EFE0
void sub_000000014158F930();   // 0x000000014158F930
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419C9180();   // 0x00000001419C9180
int sub_0000000143701630();   // 0x0000000143701630
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140368650
void* sub_0000000140368650(void* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8E0(pLocal1, g_0000000149D2C1A0))
    {
        sub_0000000140348680(1);
    }
    int nLocal2 = sub_0000000143701630();
    DebugTrace("[D2CLIENT]  Start entering at %u\n", nLocal2);
    sub_000000014048D930();
    sub_0000000140487330();
    sub_00000001403E7E40();
    sub_0000000140535DD0();
    sub_000000014051D540(sub_000000014051D4C0());
    sub_00000001403E7CD0((Object_1403E7CD0*)g_0000000149947B00, 7, 0);
    sub_000000014036AF30();
    sub_000000014051E2A0(sub_000000014051D4C0());
    sub_000000014158F930();
    unsigned char nLocal3 = 0;
    if (gnGameType != 2 && gnGameType != 6 && gnGameType != 8)
    {
        if (gnGameType == 5 || gnGameType == 7)
        {
            g_0000000149D2C148 = 0;
            g_0000000149D2C14C = sub_0000000143701630();
        }
        sub_00000001404833E0(g_0000000149D2C160, sub_0000000140512850());
        sub_0000000140483560();
    }
    else
    {
        if (gnGameType == 2)
        {
            nLocal3 = 1;
        }
        else
        {
            sub_0000000140483560();
        }
    }
    void* pLocal4;
    sub_0000000140387CF0(g_0000000149D2C138, sub_0000000140381D20(&pLocal4));
    sub_0000000140387050(&pLocal4);
    sub_000000014036C4E0();
    if (nLocal3)
    {
        sub_0000000140400960();
    }
    Object_140368650 tLocal5 = {};
    sub_000000014037A220(g_0000000149D2C378, &tLocal5);
    sub_000000014037A3B0(g_0000000149D2C3A8, (void*)sub_00000001416CCC30);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C3D8, (void*)sub_000000014158EFD0);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C408, (void*)sub_000000014158EFE0);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C438, (void*)sub_0000000141562DC0);
    sub_0000000140379F00(g_0000000149D2C468, (void*)sub_00000001419C9180);
    int nLocal6;
    ((sub_0000000140385C90*)(&nLocal6))->sub_0000000140385C90::sub_0000000140385C90();
    if (sub_00000001403F5B40() || sub_00000001403F5B50())
    {
        int nLocal7;
        sub_000000014037A2B0(&nLocal6, sub_0000000140382EC0(&nLocal7, 0));
    }
    Object_140368650_1 tLocal11 = {};
    int nLocal9;
    void* pLocal8 = sub_000000014037EE30(&nLocal6, sub_00000001403827B0(&nLocal9, &nLocal2));
    void* pLocal10 = sub_000000014037ED10(pLocal8, (void*)GameIdle);
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)sub_000000014037ED70(pLocal10, &tLocal11));
    sub_0000000140356B70(&nLocal6);
    return pArg1;
}
