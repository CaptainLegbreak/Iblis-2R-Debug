// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F5340;
struct Object_1404F5340_1;
struct Object_1404F5340_2;
struct UNIT;
struct Object_1404F5340_2
{
    void* p00;                              // 0x00
    Object_1404F5340_1* p08;                // 0x08
    char _unk0x10[0x28];
};
struct Object_1404F5340_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1404F5340
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    short n08;                              // 0x08
    short n0A;                              // 0x0A
};

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F5340
void sub_00000001404F5340(UNIT* pArg1, Object_1404F5340* pArg2)
{
    Object_1404F5340* pLocal1 = pArg2;
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        return;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x85D), 0));
    Object_1404F5340_1 tLocal2;
    tLocal2.n00 = pLocal1->n08;
    tLocal2.n02 = pLocal1->n0A;
    Object_1404F5340_2 tLocal3 = {};
    tLocal3.p00 = (void*)(long long)(pLocal1->n06 >> 1);
    tLocal3.p08 = &tLocal2;
    sub_000000014049C1C0(pLocal1->n07, pArg1, &tLocal3, 1, 0);
}
