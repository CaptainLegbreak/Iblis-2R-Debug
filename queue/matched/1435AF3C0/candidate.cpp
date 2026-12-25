// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435AF010_1;
struct Object_1435AF010_3;
struct Object_1435AF010_4;
struct Object_1435AF3C0;
struct Object_1435AF3C0_1;
struct Object_1435AF3C0_2;
struct Object_1435AF3C0_2;
struct Object_1435AF3C0_4;
struct Object_1435AF3C0_5;
struct Object_1435AF3C0_6;
struct Object_1435AF3C0_7;
struct Object_1435AF3C0_8;
struct Object_1435AF3C0
{
    long long _unk0x00[2];
};
struct Object_1435AF3C0_1
{
    long long _unk0x00[15];
};
struct Object_1435AF3C0_2
{
    long long _unk0x00[5];
};
struct Object_1435AF3C0_4
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};
struct Object_1435AF3C0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435AF3C0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1435AF3C0_8* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1435AF3C0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435AF3C0_8
{
    int n00;                            // 0x00
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
int sub_00000001435AF010(Object_1435AF010_1*, void*, Object_1435AF010_4*, int, Object_1435AF010_3*);   // 0x00000001435AF010
void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AF3C0
bool sub_00000001435AF3C0(Object_1435AF3C0_5* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = &((Object_1435AF3C0*)pArg2)[nLocal1];
        Object_1435AF3C0_4* pLocal3 = (Object_1435AF3C0_4*)(&((Object_1435AF3C0_1*)pArg4)[nLocal1]);
        Object_1435AF3C0_2 tLocal4 = {};
        *(Object_1435AF3C0_2*)(&pLocal3->n50) = tLocal4;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)pLocal2, (Object_1434DC4C0_1*)""))
        {
            pLocal3->n48 = 0;
            continue;
        }
        Object_1435AF3C0_7* pLocal5 = (Object_1435AF3C0_7*)sub_00000001435B0EC0(&pArg1->n08, pLocal2);
        if (pLocal5)
        {
            Object_1435AF3C0_6 tLocal6;
            tLocal6.p08 = (Object_1435AF3C0_8*)(&pLocal5->n10);
            tLocal6.n00 = 0;
            tLocal6.n04 = tLocal6.p08->n00;
            int nLocal7 = sub_00000001435AF010((Object_1435AF010_1*)pArg1, pLocal2, (Object_1435AF010_4*)(&tLocal6.n10), 1, (Object_1435AF010_3*)(&tLocal6));
            if (nLocal7 == 1 && !tLocal6.n10 && tLocal6.n14 == tLocal6.p08->n00)
            {
                pLocal3->n48 = 2;
            }
            else
            {
                pLocal3->n48 = 1;
            }
        }
        else
        {
            pLocal3->n48 = 0;
        }
    }
    return false;
}
