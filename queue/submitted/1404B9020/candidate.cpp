// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2InventoryStrc;
struct Object_1404B9020;
struct UNIT;
struct Object_1404B9020
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs this caller does not show the class behind the pointer
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100

// 0x00000001404B9020
void sub_00000001404B9020(int nArg1)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    Object_1404B9020* pLocal2 = (Object_1404B9020*)sub_0000000140A8D100(nLocal1, (short)g_0000000149D5F8C4);
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBEF);
    int nLocal5 = sub_00000001409F8DC0(pLocal3, 0, !sub_000000014036B040() ? 1 : 0);
    UNIT* pLocal6 = INVENTORYGetHandItem(pLocal4);
    int nLocal7 = 0;
    int nLocal8 = 0;
    unsigned char nLocal9 = sub_0000000140A6B630(pLocal4, pLocal6, nLocal5, &nLocal7, &nLocal8, 0) ? true : false;
    g_0000000149D5F94C = 0;
    if (pLocal2 && pLocal2->n0B)
    {
        int nLocal10 = sub_000000014049F170(nLocal7, nLocal8);
        int nLocal11 = g_0000000149D5F8BC;
        int nLocal12 = pLocal2->n0B;
        sub_0000000140482050(46, nLocal12, nLocal11, nArg1, nLocal9, nLocal10);
    }
}
