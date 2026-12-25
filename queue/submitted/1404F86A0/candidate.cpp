// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F86A0;
struct Object_1404F86A0
{
    long long _unk0x00[2];
};

void sub_0000000140650720(void*);   // 0x0000000140650720
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F86A0
void Handle_SCMD_ITEMUPDATEREQUIREMENTSMET(void* pArg1)
{
    Object_1404F86A0 tLocal1;
    memcpy(&tLocal1, pArg1, 11);
    sub_0000000140650720(&tLocal1);
}
