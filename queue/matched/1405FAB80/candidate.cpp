// Closes UI var 0x17 (state and value both reset to 0) while the object at 0x142A905F0 exists.

void sub_00000001404035E0(int nUIVar, int nState);   // 0x00000001404035E0
void sub_00000001404035B0(int nId, int nValue);   // 0x00000001404035B0
extern void* g_0000000149E815D0;   // 0x0000000149E815D0

// 0x00000001405FAB80
void sub_00000001405FAB80()
{
    if (g_0000000149E815D0)
    {
        sub_00000001404035E0(0x17, 0);
        sub_00000001404035B0(0x17, 0);
    }
}
