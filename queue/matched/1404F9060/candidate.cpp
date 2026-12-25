// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140656C40;
struct UNIT;
struct Object_1404F9060;
struct Object_1404F9060
{
    long long _unk0x00[2];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140656C40(Object_140656C40*);   // 0x0000000140656C40
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F9060
void Handle_SCMD_SETWARPDEST(void* pArg1)
{
    Object_1404F9060 tLocal1;
    memcpy(&tLocal1, pArg1, 12);
    UnitGetControl(sub_0000000140367E00()) || (_wassert(L"UnitGetControl()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xEA6), 0);
    sub_0000000140656C40((Object_140656C40*)(&tLocal1));
}
