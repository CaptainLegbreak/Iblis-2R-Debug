// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405E4FF0(void*, int);   // 0x00000001405E4FF0
bool sub_0000000140A003D0(UNIT*);   // 0x0000000140A003D0

// 0x000000014143F4B0
void* sub_000000014143F4B0(void* pArg1)
{
    void* pLocal1 = 0;
    int nLocal2 = sub_000000014039CF70((UNIT*)pArg1);
    if (sub_0000000140A003D0((UNIT*)pArg1))
    {
        if (nLocal2 != -1)
        {
            void* pLocal3 = sub_000000014051D4C0();
            void* pLocal4 = sub_00000001403A8AB0(pLocal3);
            void* pLocal5 = sub_00000001405E4FF0(pLocal4, nLocal2);
            pLocal1 = pLocal5;
        }
    }
    else
    {
        if (pArg1 == sub_000000014039CEC0(nLocal2))
        {
            pLocal1 = sub_0000000140488E00(nLocal2);
        }
    }
    return pLocal1;
}
