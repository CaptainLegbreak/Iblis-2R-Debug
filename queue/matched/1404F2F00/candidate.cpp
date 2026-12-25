// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2F00;
struct Object_1404F2F00_1;
struct Object_1404F2F00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
};
struct Object_1404F2F00
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
};

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F2F00
void sub_00000001404F2F00(void* pArg1, Object_1404F2F00* pArg2)
{
    Object_1404F2F00* pLocal1 = pArg2;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5D0), 0));
    Object_1404F2F00_1 tLocal2 = {};
    tLocal2.n00 = pLocal1->n07;
    tLocal2.p08 = (void*)(unsigned long long)(unsigned int)pLocal1->n08;
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal2, 1, 0);
}
