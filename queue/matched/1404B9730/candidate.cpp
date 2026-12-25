// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B9730;
struct Object_1404B9730_1;
struct Object_1404B9730_2;
struct UNIT;
struct Object_1404B9730_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404B9730_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1404B9730
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_00000001404BD710(void*);   // 0x00000001404BD710
void sub_00000001404BD780(void*);   // 0x00000001404BD780
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B9730
void sub_00000001404B9730(UNIT* pArg1)
{
    if (pArg1 != UnitGetControl(sub_0000000140367E00()))
        return;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        if (((Object_1404B9730*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 == 1)
        {
            ((Object_1404B9730_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 = 0;
            UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
            if (!pLocal2)
            {
                (void)(pLocal2 || (_wassert((wchar_t const*)L"ctrlUnit != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC81), 0));
                return;
            }
            sub_00000001404BD780(sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1));
        }
        ((Object_1404B9730_2*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n1C = 1;
    }
    if (sub_00000001404B9350())
    {
        sub_00000001404BD9A0(0);
        sub_00000001404BA3C0(g_0000000149D5F8BC);
        sub_00000001404035E0(8, 0);
        sub_00000001404BD710(nullptr);
    }
}
