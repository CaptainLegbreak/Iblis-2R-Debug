// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B9600;
struct Object_1404F7D60;
struct Object_1404F7D60
{
    long long _unk0x00[2];
};

void sub_00000001404B9600(Object_1404B9600*);   // 0x00000001404B9600
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F7D60
void Handle_SCMD_TRANSACTION_RESULTS(void* pArg1)
{
    Object_1404F7D60 tLocal1;
    memcpy(&tLocal1, pArg1, 15);
    sub_00000001404B9600((Object_1404B9600*)(&tLocal1));
}
