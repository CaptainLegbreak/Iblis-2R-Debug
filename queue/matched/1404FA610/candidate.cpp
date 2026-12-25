// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140650A30;
struct Object_1404FA610;
struct Object_1404FA610
{
    long long _unk0x00[3];
};

void sub_0000000140650A30(Object_140650A30*);   // 0x0000000140650A30
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404FA610
void Handle_SCMD_SETITEMBROKEN(void* pArg1)
{
    Object_1404FA610 tLocal1;
    memcpy(&tLocal1, pArg1, 18);
    sub_0000000140650A30((Object_140650A30*)(&tLocal1));
}
