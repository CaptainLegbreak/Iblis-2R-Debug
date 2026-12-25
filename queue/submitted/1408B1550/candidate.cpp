// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2InventoryStrc;
struct Object_1408B1550;
struct Object_1408B1550_1;
struct Object_1408B1550_2;
struct UNIT;
struct Object_1408B1550_2
{
    void* _unk0x00[2];
};
struct Object_1408B1550_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};
struct Object_1408B1550
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145CA6C87[];   // 0x0000000145CA6C87
extern unsigned char g_0000000145CA6CDF;   // 0x0000000145CA6CDF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_00000001404B8890(void*, int, void*, void*, unsigned char);   // 0x00000001404B8890
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
// iblis: differs the function keeps 4 parameters
bool sub_00000001408B1890(int);   // 0x00000001408B1890
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B1550
void* sub_00000001408B1550(void* pArg1, int nArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145CA6C87, (unsigned long long)sub_0000000140335370(&nLocal2));
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    bool bLocal4 = sub_00000001404032B0(30) && sub_00000001408B1890(nArg2);
    int nLocal5 = sub_00000001405111B0(UnitGetControl(UnitGetControlIndex()), 7, 0);
    UNIT* pLocal6 = nLocal5 != -1 ? (UNIT*)UnitGetFromId(nLocal5, 1) : nullptr;
    D2InventoryStrc* pLocal7 = bLocal4 ? UnitGetInventoryEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x866) : UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x866);
    if (nArg2 > 0 && nArg2 < 11)
    {
        void* pLocal8 = sub_0000000140A6C8B0(pLocal7, nArg2);
        if (pLocal8)
        {
            UNIT* pLocal9 = bLocal4 ? pLocal6 : pLocal3;
            Object_1408B1550 tLocal10;
            Object_1408B1550* pLocal11 = &tLocal10;
            Buffer tLocal12;
            String_000000014005D040(&tLocal1, sub_00000001408AF790(&tLocal12, pLocal9, pLocal9, pLocal8, 0, 1, 0, nullptr, sub_00000001407279C0(pLocal11, g_0000000145CA6CDF)));
            FreeBuffer(tLocal12);
            if (sub_00000001404032B0(11))
            {
                Object_1408B1550_1 tLocal13 = {};
                int nLocal14;
                if (sub_00000001404B8890(pLocal8, 1, &nLocal14, &tLocal13, 0) && tLocal13.ac00[0])
                {
                    Object_1408B1550_2 tLocal15;
                    Object_1408B1550_2* pLocal16 = &tLocal15;
                    sub_000000014033D8E0(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal16, (void*)"newline")));
                    sub_000000014033D8E0(&tLocal1, &tLocal13);
                }
            }
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
