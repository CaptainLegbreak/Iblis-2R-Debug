// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436842C0_1;
struct Object_1436842C0_3;
struct Object_14368AFF0;
struct Object_14368AFF0_1;
struct Object_1436A8500;
struct Object_14368B0A0;
struct Object_14368B0A0_1;
struct Object_14368B0A0_2;
struct Object_14368B0A0_1;
struct Object_14368B0A0_1;
struct Object_14368B0A0_5;
struct Object_14368B0A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    int n68;                            // 0x68
    char _unk0x6C[0x184];
    long long a1F0[63];
    Object_14368B0A0_5* p3E8;           // 0x3E8
    char _unk0x3F0[0xA0];
    void* p490;                         // 0x490
};
struct Object_14368B0A0_1
{
    long long _unk0x00[2];
};
struct Object_14368B0A0_2
{
    void* _unk0x00[2];
};
struct Object_14368B0A0_5
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern char g_0000000149ADD178[];   // 0x0000000149ADD178
void sub_0000000143672AB0(void*, void*);   // 0x0000000143672AB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143672B20(void*);   // 0x0000000143672B20
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436842C0(Object_1436842C0_3*, Object_1436842C0_1*, unsigned char);   // 0x00000001436842C0
unsigned char sub_000000014368AD70(void*);   // 0x000000014368AD70
unsigned char sub_000000014368AFF0(Object_14368AFF0_1*, Object_14368AFF0*, Object_14368B0A0_1);   // 0x000000014368AFF0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500

// 0x000000014368B0A0
bool sub_000000014368B0A0(Object_14368B0A0* pArg1, void* pArg2)
{
    if (!pArg1->p490)
    {
        Object_14368B0A0_2 tLocal1;
        Object_14368B0A0_1 tLocal2;
        tLocal2 = *(Object_14368B0A0_1*)sub_00000001436A8500((Object_1436A8500*)(&tLocal1));
        unsigned char nLocal4;
        if (sub_000000014368AFF0((Object_14368AFF0_1*)pArg2, (Object_14368AFF0*)pArg1, tLocal2))
        {
            nLocal4 = 1;
        }
        else
        {
            if (pArg1->p3E8->p70)
            {
                sub_0000000143672AB0(pArg2, pArg1);
                pArg1->p00 = pArg2;
                int nLocal5 = ((int (*)(void*, void*, int))pArg1->p3E8->p70)(pArg2, pArg1, 1);
                nLocal4 = !(nLocal5 & 1) ? 0 : 1;
                sub_0000000143672B20(pArg2);
                pArg1->p00 = 0;
            }
            else
            {
                nLocal4 = sub_000000014368AD70((void*)pArg1->a1F0[0]);
            }
        }
        if (nLocal4)
        {
            sub_0000000143694A40(pArg2, g_0000000149ADD178, pArg1->n68);
            sub_00000001436842C0((Object_1436842C0_3*)pArg2, (Object_1436842C0_1*)pArg1, 0);
            return true;
        }
    }
    return false;
}
