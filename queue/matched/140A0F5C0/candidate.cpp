// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1412C6E60Strc;
struct D2Record1412C6E60Strc
{
    char _unk0x00[0x10];
};

void sub_0000000140386F50(void*);   // 0x0000000140386F50
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
void* sDesecrateGetCurrentZoneBreakStartTime(void*, void*, void*);   // 0x0000000140A0F500
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A261F0(void*);   // 0x0000000140A261F0

// 0x0000000140A0F5C0
bool sub_0000000140A0F5C0(void* pArg1, long long nArg2)
{
    D2Record1412C6E60Strc tLocal1;
    sDesecrateGetCurrentZoneBreakStartTime(&tLocal1, pArg1, (void*)nArg2);
    bool bLocal2 = (unsigned char)sub_0000000140397E90(&tLocal1) && nArg2 >= *(long long*)sub_0000000140A261F0(&tLocal1);
    sub_0000000140386F50(&tLocal1);
    return bLocal2;
}
