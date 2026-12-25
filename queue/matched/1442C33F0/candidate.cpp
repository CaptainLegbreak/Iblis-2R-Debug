// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CE6C0;
struct Object_1442C33F0;
struct Object_1442C33F0_1;
struct Object_1442C33F0_2;
struct Object_1442C33F0_1
{
    char _unk0x00[2];
};
struct Object_1442C33F0
{
    char _unk0x00[0x6];
    Object_1442C33F0_1 a06[2];
    char a0A[1];
};
struct Object_1442C33F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
};

void sub_00000001443CE6C0(void*, Object_1443CE6C0*);   // 0x00000001443CE6C0

// 0x00000001442C33F0
void sub_00000001442C33F0(Object_1442C33F0* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 1; ++nLocal2)
        {
            sub_00000001443CE6C0(pArg2, (Object_1443CE6C0*)((char*)(&pArg1->a0A[nLocal1]) + nLocal2));
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            sub_00000001443CE6C0(pArg2, (Object_1443CE6C0*)((char*)(&pArg1->a06[nLocal1]) + nLocal2));
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            sub_00000001443CE6C0(pArg2, (Object_1443CE6C0*)((char*)(&((Object_1442C33F0_2*)pArg1)[nLocal1].n00) + nLocal2));
        }
    }
}
