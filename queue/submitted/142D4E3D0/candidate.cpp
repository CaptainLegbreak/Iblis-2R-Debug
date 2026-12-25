// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4CBA0;
struct Object_142D4E3D0;
struct Object_142D4E3D0_1;
struct Object_142D4E3D0_2;
struct Object_142D4E3D0_3;
struct Object_142D4E3D0
{
    void* p00;                          // 0x00
};
struct Object_142D4E3D0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142D4E3D0_2
{
    void* _unk0x00[15];
};
struct Object_142D4E3D0_3
{
    long long _unk0x00[14];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D4CBA0(Object_142D4CBA0*);   // 0x0000000142D4CBA0
void sub_0000000142D50110(void*);   // 0x0000000142D50110
void sub_0000000142D503F0(void*, void*);   // 0x0000000142D503F0
void sub_0000000142D53940(void*, void*, void*, void*);   // 0x0000000142D53940

// one object in the frame
struct Group_142D4E3D0_2
{
    Object_142D4E3D0_1 tLocal2;
    Object_142D4E3D0_2 tLocal4;
};

// 0x0000000142D4E3D0
void* sub_0000000142D4E3D0(Object_142D4E3D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) / 112;
    Group_142D4E3D0_2 tGroup2;

    sub_0000000142D53940(pArg1, &tGroup2.tLocal2, pArg2, (void*)1);
    if (tGroup2.tLocal2.p00 == tGroup2.tLocal2.p08)
    {
        auto pLocal5 = sub_0000000140335550((void*)112, tGroup2.tLocal2.p08);
        sub_0000000142D4CBA0((Object_142D4CBA0*)pLocal5);
    }
    else
    {
        sub_0000000142D503F0(tGroup2.tLocal2.p00, sub_0000000142D4CBA0((Object_142D4CBA0*)(&tGroup2.tLocal4)));
        sub_0000000142D50110(&tGroup2.tLocal4);
    }
    return (Object_142D4E3D0_3*)pArg1->p00 + (nLocal1);
}
