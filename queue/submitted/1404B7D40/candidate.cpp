// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;

extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern int g_0000000149D5F978;   // 0x0000000149D5F978
extern int g_0000000149D5F97C;   // 0x0000000149D5F97C
extern int g_0000000149D5F980;   // 0x0000000149D5F980
extern int g_0000000149D5F99C;   // 0x0000000149D5F99C
extern char g_0000000149D5F9A0[];   // 0x0000000149D5F9A0
void sub_0000000140348680(int);   // 0x0000000140348680
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368D20();   // 0x0000000140368D20
int sub_0000000140369570();   // 0x0000000140369570
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_0000000140482E50();   // 0x0000000140482E50
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BB310();   // 0x00000001404BB310
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BFD60();   // 0x00000001404BFD60
void sub_00000001404BFE80();   // 0x00000001404BFE80
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404B7D40
void sub_00000001404B7D40()
{
    if (sub_000000014039CF30(sub_0000000140367E00()) || (sub_00000001404B9350() && UnitGetMode((UNIT const*)sub_00000001404B9350()) == 12) || !sub_00000001404B9350())
    {
        sub_00000001404BFD60();
        sub_00000001404BD0C0();
    }
    if (g_0000000149D5F908)
    {
        if (sub_00000001404B9350() && UnitGetClassEx((UNIT*)sub_00000001404B9350(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x936) == 514 && !g_0000000149D5F978)
        {
            if (!g_0000000149D5F97C)
            {
                g_0000000149D5F97C = 1;
                int nLocal1 = sub_0000000143701630();
                g_0000000149D5F980 = nLocal1 + sub_0000000140491100(UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00())), 30) * 1000 + 0x1D4C0;
            }
            if ((unsigned int)g_0000000149D5F980 > (unsigned int)sub_0000000143701630())
            {
                g_0000000149D5F978 = 1;
                sub_0000000140601530(0x11D0, 0, 0, 0, 0);
            }
        }
        if (sub_0000000140369570() && g_0000000149D5F8EC && (unsigned int)g_0000000149D5F8EC < (unsigned int)sub_0000000143701630())
        {
            sub_00000001404BB310();
            return;
        }
        if ((unsigned int)g_0000000149D5F8E8 < (unsigned int)sub_0000000143701630())
        {
            sub_0000000140482E50();
            sub_0000000140348680(0);
            sub_000000014036ADC0(1);
            sub_0000000140368D20();
            return;
        }
        return;
    }
    if (g_0000000149D5F8F8)
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x95F);
        void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal2);
        void* pLocal4 = sub_0000000140536350();
        if (pLocal3 || pLocal4)
        {
            sub_00000001404BD9A0(2);
            sub_00000001404BFE80();
            g_0000000149D5F99C = sub_0000000143701630();
            ++*(int*)g_0000000149D5F9A0;
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = 0;
        }
    }
}
