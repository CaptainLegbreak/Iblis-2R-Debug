// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F50C0;
struct Object_1405F50C0_1;
struct UNIT;
struct Object_1405F50C0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_1405F50C0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140B09CA0(unsigned char, int, int);   // 0x0000000140B09CA0
void* sub_0000000140B09DE0(unsigned char, int, int);   // 0x0000000140B09DE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F50C0
int sub_00000001405F50C0(UNIT* pArg1, int nArg2, int nArg3)
{
    Object_1405F50C0* pLocal1 = nullptr;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1405F50C0_1* pLocal3;
    switch (nArg2)
    {
    case 0:
        pLocal1 = (Object_1405F50C0*)sub_0000000140B09CA0(nLocal2, nArg3, 0);
        break;
    case 1:
        pLocal3 = (Object_1405F50C0_1*)sub_00000001403A85A0(nLocal2, nArg3);
        if (!pLocal3)
            return 0;
        return pLocal3->n44;
        break;
    case 2:
        pLocal1 = (Object_1405F50C0*)sub_0000000140B09DE0(nLocal2, nArg3, 0);
        break;
    default:
        return 0;
    }
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 208), 0));
    if (!pLocal1)
        return 0;
    return pLocal1->n20;
}
