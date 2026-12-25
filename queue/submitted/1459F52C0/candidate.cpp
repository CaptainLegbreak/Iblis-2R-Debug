// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F9610;
struct Object_1459F9CE0;
struct mp_int;
struct Object_1459F52C0;
struct Object_1459F52C0_1;
struct Object_1459F52C0
{
    int n00;                            // 0x00
};
struct Object_1459F52C0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern int g_0000000149D0E6F8;   // 0x0000000149D0E6F8
extern int g_0000000149D0E700;   // 0x0000000149D0E700
int sub_00000001459F9610(Object_1459F9610*, mp_int*);   // 0x00000001459F9610
int sub_00000001459F9A50(void*, void*);   // 0x00000001459F9A50
int sub_00000001459F9CE0(Object_1459F9CE0*, mp_int*);   // 0x00000001459F9CE0
int sub_00000001459FA110(void*, void*);   // 0x00000001459FA110

// 0x00000001459F52C0
int sub_00000001459F52C0(Object_1459F52C0* pArg1, Object_1459F52C0_1* pArg2)
{
    int nLocal1;
    if (pArg1->n00 >= g_0000000149D0E700)
    {
        nLocal1 = sub_00000001459FA110(pArg1, pArg2);
    }
    else
    {
        if (pArg1->n00 >= g_0000000149D0E6F8)
        {
            nLocal1 = sub_00000001459F9CE0((Object_1459F9CE0*)pArg1, (mp_int*)pArg2);
        }
        else
        {
            if (pArg1->n00 * 2 + 1 < 512 && pArg1->n00 < 128)
            {
                nLocal1 = sub_00000001459F9610((Object_1459F9610*)pArg1, (mp_int*)pArg2);
            }
            else
            {
                nLocal1 = sub_00000001459F9A50(pArg1, pArg2);
            }
        }
    }
    pArg2->n08 = 0;
    return nLocal1;
}
