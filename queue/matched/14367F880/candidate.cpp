// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143666AD0;
struct Object_143666B50;
struct Object_14367EF50;
struct Object_14367EFF0;
struct Object_14367F080;
struct Object_14367F110;
struct Object_14367F250;
struct Object_14367F520;
struct Object_14367F5F0;
struct Object_143682950;
struct Object_14367F880;
struct Object_14367F880_1;
struct Object_14367F880_2;
struct Object_14367F880_3;
struct Object_14367F880
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_14367F880_2* p40;            // 0x40
    char _unk0x48[0x10];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x18];
    void* p98;                          // 0x98
};
struct Object_14367F880_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x90];
    void* p98;                          // 0x98
};
struct Object_14367F880_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14367F880_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000143666AD0(Object_143666AD0*);   // 0x0000000143666AD0
void* sub_0000000143666B50(Object_143666B50*);   // 0x0000000143666B50
void* sub_000000014367EDF0(void*);   // 0x000000014367EDF0
void* sub_000000014367EF50(Object_14367EF50*);   // 0x000000014367EF50
int sub_000000014367EFF0(Object_14367EFF0*, void*);   // 0x000000014367EFF0
int sub_000000014367F080(Object_14367F080*, void*);   // 0x000000014367F080
int sub_000000014367F110(Object_14367F110*, void*);   // 0x000000014367F110
int sub_000000014367F250(Object_14367F250*, void*, unsigned long long);   // 0x000000014367F250
int sub_000000014367F370(Object_143682950*, void*);   // 0x000000014367F370
int sub_000000014367F520(Object_14367F520*, void*, void*, void*, void*, void*);   // 0x000000014367F520
int sub_000000014367F5C0(void*, void*);   // 0x000000014367F5C0
int sub_000000014367F5F0(Object_14367F5F0*, void*, int);   // 0x000000014367F5F0
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0

// 0x000000014367F880
int sub_000000014367F880(Object_14367F880_1* pArg1, Object_14367F880* pArg2)
{
    int nLocal1 = 0;
    do
    {
    } while (false);
    switch (pArg2->n18)
    {
    case 0:
        break;
    case 1:
    {
        nLocal1 = sub_000000014367F250((Object_14367F250*)pArg1, pArg2->p20, (unsigned long long)pArg2->p78);
        break;
    }
    case 2:
    {
        nLocal1 = sub_000000014367F370((Object_143682950*)pArg1, pArg2->p20);
        if (nLocal1 == 26)
        {
            nLocal1 = 0;
        }
        break;
    }
    case 3:
    {
        nLocal1 = sub_000000014367F520((Object_14367F520*)pArg1, pArg2->p78, pArg2->p28, pArg2->p30, pArg2->p38, pArg2->p40);
        break;
    }
    case 4:
    {
        void* pLocal2 = sub_000000014367EDF0(pArg1->p00);
        nLocal1 = pLocal2 ? sub_000000014367F5C0(pArg1, pLocal2) : 27;
        Object_14367F880_3* pLocal3 = (Object_14367F880_3*)pArg2->p40->p10;
        for (; !nLocal1 && pLocal3; pLocal3 = (Object_14367F880_3*)pLocal3->p10)
        {
            void* pLocal4 = sub_000000014367EF50((Object_14367EF50*)pLocal2);
            nLocal1 = pLocal4 ? sub_000000014367F880((Object_14367F880_1*)pLocal4, (Object_14367F880*)pLocal3) : 27;
        }
        break;
    }
    default:
    {
        nLocal1 = 43;
    }
    }
    if (!nLocal1 && pArg2->p58)
    {
        void* pLocal5 = sub_0000000143666B50((Object_143666B50*)pArg2->p58);
        if (!pLocal5)
        {
            nLocal1 = 27;
        }
        else
        {
            nLocal1 = sub_000000014367F5F0((Object_14367F5F0*)pArg1, pLocal5, 1);
            if (nLocal1)
            {
                sub_0000000143666AD0((Object_143666AD0*)pLocal5);
            }
        }
    }
    if (!nLocal1)
    {
        pArg1->p98 = pArg2->p98;
        nLocal1 = sub_000000014367F110((Object_14367F110*)pArg1, pArg2->p60);
    }
    if (!nLocal1)
    {
        nLocal1 = sub_000000014367EFF0((Object_14367EFF0*)pArg1, pArg2->p70);
    }
    if (!nLocal1)
    {
        nLocal1 = sub_000000014367F080((Object_14367F080*)pArg1, pArg2->p68);
    }
    if (nLocal1)
    {
        sub_000000014367F7B0((Object_143682950*)pArg1);
    }
    return nLocal1;
}
