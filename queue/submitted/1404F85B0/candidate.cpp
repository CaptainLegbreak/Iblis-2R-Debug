// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F85B0;
struct Object_1404F85B0
{
    long long _unk0x00[2];
};

void sub_0000000140650650(void*);   // 0x0000000140650650
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F85B0
void Handle_SCMD_ITEMSETFLAG(void* pArg1)
{
    Object_1404F85B0 tLocal1;
    memcpy(&tLocal1, pArg1, 13);
    sub_0000000140650650(&tLocal1);
}
