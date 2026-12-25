// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B402B0;
struct Object_144B40460;
struct Object_144B40560;
struct Object_144B40560
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

void sub_0000000144B402B0(Object_144B402B0*, unsigned long long);   // 0x0000000144B402B0
int sub_0000000144B40410(void*);   // 0x0000000144B40410
int sub_0000000144B40460(Object_144B40460*, long long);   // 0x0000000144B40460

// 0x0000000144B40560
int sub_0000000144B40560(Object_144B40560* pArg1, long long nArg2)
{
    sub_0000000144B402B0((Object_144B402B0*)pArg1, (unsigned long long)nArg2);
    if (pArg1->p48)
    {
        return sub_0000000144B40410(pArg1);
    }
    else
    {
        return sub_0000000144B40460((Object_144B40460*)pArg1, nArg2);
    }
}
