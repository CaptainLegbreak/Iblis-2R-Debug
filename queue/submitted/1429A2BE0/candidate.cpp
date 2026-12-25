// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A2BE0;
struct Object_1429A2BE0_1;
struct Object_1429A2BE0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* _unk0x18[1];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* _unk0x40[2];
};
struct Object_1429A2BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x300F];
    unsigned char n3010;                    // 0x3010
    char _unk0x3011[0x17];
    unsigned char n3028;                    // 0x3028
};

int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
void sub_00000001429AA5C0(void*, void*);   // 0x00000001429AA5C0
void* sub_00000001429AA650(void*, void*, void*);   // 0x00000001429AA650
void sub_00000001429AA6C0(void*, void*, void*, void*);   // 0x00000001429AA6C0
void sub_00000001429AA7C0(void*, void*);   // 0x00000001429AA7C0
void sub_00000001429AA870(void*, void*, void*);   // 0x00000001429AA870
void* sub_00000001429C0CE0(void*);   // 0x00000001429C0CE0
void sub_00000001429C7EC0(void*, void*);   // 0x00000001429C7EC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A2BE0
void sub_00000001429A2BE0(Object_1429A2BE0* pArg1)
{
    Object_1429A2BE0* pLocal1 = pArg1;
    (void)(!pLocal1->n00 && !pLocal1->n3010 || (_wassert((wchar_t const*)L"!g.Initialized && !g.SettingsLoaded", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xF14), 0));
    Object_1429A2BE0_1 tLocal2;
    sub_00000001429C0CE0(&tLocal2);
    tLocal2.p00 = (void*)"Window";
    tLocal2.n08 = sub_000000014299E710((void*)"Window", nullptr, 0);
    tLocal2.p10 = (void*)sub_00000001429AA5C0;
    tLocal2.p20 = (void*)sub_00000001429AA650;
    tLocal2.p28 = (void*)sub_00000001429AA6C0;
    tLocal2.p30 = (void*)sub_00000001429AA7C0;
    tLocal2.p38 = (void*)sub_00000001429AA870;
    void* pLocal3 = &pLocal1->n3028;
    sub_00000001429C7EC0(pLocal3, &tLocal2);
    pLocal1->n00 = 1;
}
