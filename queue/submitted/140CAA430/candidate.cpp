// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct UNIT;

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4580(void*);   // 0x00000001409F4580
// iblis: differs the result is used here
int sub_00000001409F45E0(void*);   // 0x00000001409F45E0
// iblis: differs the result is used here
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090

// 0x0000000140CAA430
bool sub_0000000140CAA430(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return false;
    if (!sub_0000000140ADC090(pArg1))
        return false;
    if (sub_00000001409136A0(pArg1))
        return false;
    if (sub_00000001409F4580(pArg1) || sub_00000001409F45E0(pArg1))
        return false;
    if (sub_0000000140A80620(pArg1, 512))
        return false;
    unsigned char nLocal1 = 0;
    if (!sub_0000000140A80E70(pArg1, 0) && !sub_0000000140ADBD30(nullptr, pArg1))
        return false;
    return true;
}
