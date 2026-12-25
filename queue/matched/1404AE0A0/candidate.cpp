// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404AE0A0;
struct Object_1404AE0A0
{
    int n00;                            // 0x00
};

extern void* g_0000000149D5E1D0[];   // 0x0000000149D5E1D0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001404AE0A0
void* sub_00000001404AE0A0(void* pArg1, Object_1404AE0A0* pArg2)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (((long long*)g_0000000149D5E1D0)[nLocal2])
        {
            int nLocal3 = UnitGetMode((UNIT const*)((long long*)g_0000000149D5E1D0)[nLocal2]);
            if (nLocal3 && nLocal3 != 17)
            {
                int nLocal4 = sub_00000001409A26A0((UNIT*)pArg1, (UNIT*)((long long*)g_0000000149D5E1D0)[nLocal2]);
                if (nLocal4 < pArg2->n00)
                {
                    pLocal1 = (void*)((long long*)g_0000000149D5E1D0)[nLocal2];
                    pArg2->n00 = nLocal4;
                }
            }
        }
    }
    return pLocal1;
}
