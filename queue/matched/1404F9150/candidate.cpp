// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A1D80;
struct Object_1404F9150;
struct Object_1404F9150
{
    long long _unk0x00[3];
};

void sub_00000001406A1D80(Object_1406A1D80*);   // 0x00000001406A1D80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F9150
void Handle_SCMD_WAYPOINTLIST(void* pArg1)
{
    Object_1404F9150 tLocal1;
    memcpy(&tLocal1, pArg1, 17);
    sub_00000001406A1D80((Object_1406A1D80*)(&tLocal1));
}
