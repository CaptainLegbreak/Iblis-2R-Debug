// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F4E40;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F4E40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014039F770(void*, int, int);   // 0x000000014039F770
int sub_0000000140506D40(unsigned char);   // 0x0000000140506D40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F4E40
void sub_00000001404F4E40(Object_1404F4E40* pArg1)
{
    Object_1404F4E40* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    UNIT* pLocal4 = (UNIT*)sub_000000014039C750(nLocal2, pLocal1->n01);
    if (!pLocal4)
        return;
    unsigned char nLocal5 = UNITS_GetDataSet((UNIT const*)pLocal4);
    (void)(nLocal3 < sub_0000000140506D40(nLocal5) || (_wassert((wchar_t const*)L"wOverlay < DataTablesGetNumOverlays(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x7E0), 0));
    if (nLocal3 >= sub_0000000140506D40(nLocal5))
        return;
    sub_000000014039F770(pLocal4, nLocal3, 0);
}
