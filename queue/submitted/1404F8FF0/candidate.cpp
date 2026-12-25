// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404F8FF0;
#pragma pack(push, 1)
struct Object_1404F8FF0
{
    char _unk0x00[0x1];
    unsigned int n01;                   // 0x01
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F8FF0
void Handle_SCMD_PORTALFLAGS(void* pArg1)
{
    Object_1404F8FF0* pLocal1 = (Object_1404F8FF0*)pArg1;
    unsigned int nLocal2 = pLocal1->n01;
    void* pLocal3 = UnitGetControl(sub_0000000140367E00());
    pLocal3 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xE98), 0);
    UnitSetPortalFlags((UNIT*)pLocal3, nLocal2);
}
