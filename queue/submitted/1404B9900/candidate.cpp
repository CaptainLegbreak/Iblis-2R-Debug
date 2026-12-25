// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B9900;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404B9900
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)

extern unsigned char g_0000000149D5F766;   // 0x0000000149D5F766
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
void sub_000000014039C680(void*);   // 0x000000014039C680
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
void sub_00000001404C2700(void*);   // 0x00000001404C2700
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int sub_000000014053C910(void*, int);   // 0x000000014053C910
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140614140(void*);   // 0x0000000140614140
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B9900
void sub_00000001404B9900(Object_1404B9900* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"unit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1230), 0));
    if (!pLocal1)
        return;
    if (UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1237) == 534)
    {
        int nLocal2;
        if ((nLocal2 = sub_0000000140614140(pLocal1)) != -1)
            sub_0000000140601530(0x11FB, pLocal1, 0, 0, 0);
        else
            sub_0000000140601530(0x11FF, pLocal1, 0, 0, 0);
        return;
    }
    if ((unsigned long long)pLocal1 != sub_00000001404B9350())
    {
        if (!sub_000000014053C910(pLocal1, 72))
            sub_000000014053BCA0(pLocal1, 72, 3, 0, 0, 0, 0);
        if (UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x124A) == 331 && !sub_00000001404B9350() && g_0000000149D5F8D8 && !sub_00000001409A5180(g_0000000149D5F8D8, 12, 8) && !sub_00000001409A5180(g_0000000149D5F8D8, 12, 1))
        {
            g_0000000149D5F766 = 0;
            sub_000000014039C680((void*)sub_00000001404C2700);
            if (!g_0000000149D5F766)
                sub_0000000140601530(0xF8F, pLocal1, 0, 0, 0);
        }
    }
}
