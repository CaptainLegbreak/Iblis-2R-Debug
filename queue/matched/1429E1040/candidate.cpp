// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DD820;
struct Object_1429DDEC0_1;
struct Object_1429E1040;
struct Object_1429E1040_1;
struct Object_1429E1040;
struct Object_1429E1040_3;
struct Object_1429E1040;
struct Object_1429E1040
{
    void* _unk0x00[2];
};
struct Object_1429E1040_1
{
    void* _unk0x00[2];
};
struct Object_1429E1040_3
{
    void* _unk0x00[2];
};

void* sub_00000001429DD820(Object_1429DD820*, void*, void*);   // 0x00000001429DD820
int sub_00000001429DDE90(void*);   // 0x00000001429DDE90
void* sub_00000001429DDEC0(Object_1429DDEC0_1*, Object_1429E1040, int);   // 0x00000001429DDEC0
// iblis: differs a struct is passed by value

// 0x00000001429E1040
void* sub_00000001429E1040(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001429DDE90(pArg2);
    int nLocal2 = 107;
    if (nLocal1 >= 0x846C)
    {
        nLocal2 = 0x8000;
    }
    else
    {
        if (nLocal1 >= 0x4D8)
        {
            nLocal2 = 0x46B;
        }
    }
    nArg3 += nLocal2;
    if (nArg3 < 0 || nArg3 >= nLocal1)
    {
        Object_1429E1040_1 tLocal3;
        Object_1429E1040 tLocal4;
        tLocal4 = *(Object_1429E1040*)sub_00000001429DD820((Object_1429DD820*)(&tLocal3), 0, 0);
        *(Object_1429E1040*)pArg1 = tLocal4;
        return pArg1;
    }
    Object_1429E1040 tLocal6;
    Object_1429E1040_3 tLocal5;
    tLocal6 = *(Object_1429E1040*)sub_00000001429DDEC0((Object_1429DDEC0_1*)(&tLocal5), *(Object_1429E1040*)pArg2, nArg3);
    *(Object_1429E1040*)pArg1 = tLocal6;
    return pArg1;
}
