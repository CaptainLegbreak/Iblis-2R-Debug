// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B01F0;
struct Object_1415DE530;
struct Object_1415E38A0;
struct Object_1415F02C0;
struct Object_1415F02C0_1;
struct Object_1415F02C0_2;
struct Object_1415F02C0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1415F02C0
{
    char _unk0x00[0x4F8];
    Object_1415F02C0_1 a4F8[8];
    int n678;                           // 0x678
    char _unk0x67C[0x1184];
    void* p1800;                        // 0x1800
    float f1808;                        // 0x1808
};
struct Object_1415F02C0_2
{
    long long _unk0x00[8];
};

struct Class_1415DDCC0
{
    Class_1415DDCC0(int, unsigned char, void*);   // 0x00000001415DDCC0
    long long _unk0x00[8];
};
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415DE530(Object_1415DE530*, Object_1415E38A0*);   // 0x00000001415DE530
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90

// 0x00000001415F02C0
void sub_00000001415F02C0(Object_1415F02C0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n678; ++nLocal1)
    {
        Class_1415DDCC0 tLocal2{ pArg1->a4F8[nLocal1].n00, pArg1->a4F8[nLocal1].n04, &pArg1->a4F8[nLocal1].n08 };
        sub_00000001415DE530((Object_1415DE530*)pArg1, (Object_1415E38A0*)(&tLocal2));
        sub_00000001415E2E90(&tLocal2);
    }
    pArg1->p1800 = (void*)(unsigned long long)((double)pArg1->f1808 * 1000000000.0);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
