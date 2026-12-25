// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E77D0;
struct Object_1419E77D0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_00000001419E79F0(void*, void*, unsigned char);   // 0x00000001419E79F0

// 0x00000001419E77D0
void* sub_00000001419E77D0(void* pArg1, Object_1419E77D0* pArg2)
{
    unsigned char nLocal1 = pArg2->n00;
    unsigned char nLocal2 = nLocal1;
    void* pLocal3 = sub_0000000140397710(pArg1);
    void* pLocal4 = sub_0000000140396240(pArg1);
    void* pLocal5 = sub_00000001419E79F0(pLocal4, pLocal3, nLocal2);
    if (pLocal5 != sub_0000000140397710(pArg1))
    {
        return sub_00000001403C2FA0((long long*)pArg1, (long long)pLocal5, (long long)sub_0000000140397710(pArg1));
    }
}
