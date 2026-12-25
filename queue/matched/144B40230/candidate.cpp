// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B402B0;
struct Object_144B40330;
struct Object_144B40460;
struct Object_144B40230;
struct Object_144B40230
{
    char _unk0x00[0x40];
    unsigned long long n40;             // 0x40
};

void sub_0000000144B402B0(Object_144B402B0*, unsigned long long);   // 0x0000000144B402B0
int sub_0000000144B40330(Object_144B40330*, void*, unsigned long long);   // 0x0000000144B40330
int sub_0000000144B40460(Object_144B40460*, long long);   // 0x0000000144B40460

// 0x0000000144B40230
int sub_0000000144B40230(Object_144B40230* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (pArg1->n40 < nArg3)
    {
        sub_0000000144B402B0((Object_144B402B0*)pArg1, nArg3);
        int nLocal1 = sub_0000000144B40460((Object_144B40460*)pArg1, (long long)nArg3);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    return sub_0000000144B40330((Object_144B40330*)pArg1, pArg2, nArg3);
}
