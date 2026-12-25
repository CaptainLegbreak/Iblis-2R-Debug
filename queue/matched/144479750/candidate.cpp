// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144474F80_1;
struct Object_144475180_1;
struct Object_1444FA330;
struct Object_1444FA360;
struct Object_144479750;
struct Object_144479750_1;
struct Object_144479750
{
    char _unk0x00[0x29EF8];
    unsigned char n29EF8;               // 0x29EF8
    char _unk0x29EF9[0x88EFF];
    void* pB2DF8;                       // 0xB2DF8
};
struct Object_144479750_1
{
    void* p00;                          // 0x00
};

void sub_0000000144474F80(Object_144474F80_1*);   // 0x0000000144474F80
void sub_0000000144475180(Object_144475180_1*);   // 0x0000000144475180
void sub_00000001444AE310(void*);   // 0x00000001444AE310
int sub_00000001444C9100(void*, int, int);   // 0x00000001444C9100
void sub_00000001444EEB50(void*, long long, long long*);   // 0x00000001444EEB50
void sub_00000001444FA330(Object_1444FA330*);   // 0x00000001444FA330
void sub_00000001444FA360(Object_1444FA360*);   // 0x00000001444FA360

// 0x0000000144479750
void sub_0000000144479750(Object_144479750* pArg1, Object_144479750_1* pArg2, long long nArg3)
{
    if (pArg1->n29EF8 && false)
    {
        long long nLocal1 = (long long)pArg2->p00;
        sub_0000000144474F80((Object_144474F80_1*)pArg1);
        sub_00000001444FA360((Object_1444FA360*)(&pArg1->n29EF8));
        sub_00000001444EEB50(pArg1, nArg3, &nLocal1);
        sub_0000000144475180((Object_144475180_1*)pArg1);
        int nLocal2 = *(int*)((char*)pArg2 + 0) - *(int*)((char*)&nLocal1 + 0);
        if (sub_00000001444C9100(pArg1->pB2DF8, nLocal2, *(int*)((char*)pArg2 + 0)))
        {
            sub_00000001444AE310(pArg1);
            return;
        }
        sub_00000001444FA330((Object_1444FA330*)(&pArg1->n29EF8));
    }
}
