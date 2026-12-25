// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CDB10;
struct Object_1418CDB70;
struct Tag;
struct Object_1418D2FA0;
struct Object_1418D2FA0_1;
struct Tag;
struct Object_1418D2FA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1418D2FA0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_00000001418CDB10(Object_1418CDB10*, void*);   // 0x00000001418CDB10
void* sub_00000001418CDB70(Object_1418CDB70*, void*, unsigned long long, void*);   // 0x00000001418CDB70
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]

// 0x00000001418D2FA0
void* sub_00000001418D2FA0(Object_1418D2FA0* pArg1, void* pArg2, void* pArg3, Object_1418D2FA0_1* pArg4)
{
    void* pLocal1 = pArg1->p00;
    if (!pLocal1)
    {
        pLocal1 = (void*)1024;
    }
    void* pLocal2 = new (*(const Tag*)g_00000001483CA1F1) long long[(unsigned long long)pLocal1];
    if (!pLocal2)
    {
        pArg4->n00 = 0;
        sub_00000001418CDB10((Object_1418CDB10*)pArg2, 0);
        return pArg2;
    }
    void* pLocal3 = pArg1->p08;
    if (!pLocal3)
    {
        pLocal3 = (void*)256;
    }
    pArg4->n00 = 1;
    sub_00000001418CDB70((Object_1418CDB70*)pArg2, pLocal2, (unsigned long long)pLocal1, pLocal3);
    return pArg2;
}
