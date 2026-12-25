// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BA650;
struct Object_1404F8F40;
struct Object_1404F8F40
{
    long long _unk0x00[4];
};

void sub_00000001404BA650(Object_1404BA650*);   // 0x00000001404BA650
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F8F40
void Handle_SCMD_WELCOME_BACK(void* pArg1)
{
    Object_1404F8F40 tLocal1;
    memcpy(&tLocal1, pArg1, 26);
    sub_00000001404BA650((Object_1404BA650*)(&tLocal1));
}
