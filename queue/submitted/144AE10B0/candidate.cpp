// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE10B0;
struct Object_144AE10B0
{
    void* _unk0x00[2];
};

extern char g_000000014B896DE0[];   // 0x000000014B896DE0
void sub_0000000144ADCCC0(void*);   // 0x0000000144ADCCC0
void* sub_0000000144AE12F0(void*, void*);   // 0x0000000144AE12F0
void sub_0000000144AE13C0(void*);   // 0x0000000144AE13C0
void sub_0000000144AE1420(void*, void*);   // 0x0000000144AE1420
bool sub_0000000144AE1480(void*);   // 0x0000000144AE1480
void* sub_0000000144AE14C0(void*);   // 0x0000000144AE14C0

// 0x0000000144AE10B0
bool sub_0000000144AE10B0(void* pArg1)
{
    if (!sub_0000000144AE1480(g_000000014B896DE0))
    {
        Object_144AE10B0 tLocal1;
        sub_0000000144AE1420(g_000000014B896DE0, sub_0000000144AE12F0(&tLocal1, &pArg1));
        sub_0000000144AE13C0(&tLocal1);
        sub_0000000144ADCCC0(sub_0000000144AE14C0(g_000000014B896DE0));
        return true;
    }
    return false;
}
