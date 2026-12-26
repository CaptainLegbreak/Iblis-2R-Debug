// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535B320;
struct Object_1453618B0_1;
struct Object_145357D50;
struct Object_145357D50_1;
struct Object_145357D50_2;
struct Object_145357D50_3;
struct Object_145357D50_4;
struct Object_145357D50_5;
struct Object_145357D50_6;
struct Object_145357D50_7;
struct Object_145357D50_8;
struct Object_145357D50
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x14];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
};
struct Object_145357D50_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_145357D50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357D50_3
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357D50_4
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_145357D50_5
{
    unsigned int n00;                   // 0x00
};
struct Object_145357D50_6
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_145357D50_7
{
    long long _unk0x00[5];
};
struct Object_145357D50_8
{
    long long _unk0x00[6];
};

void* sub_000000014535B320(Object_14535B320*);   // 0x000000014535B320
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
void* sub_00000001453619B0(void*, void*);   // 0x00000001453619B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145357D50
bool sub_0000000145357D50(Object_145357D50* pArg1, Object_145357D50_1* pArg2)
{
    if (pArg1->n78)
    {
        return true;
    }
    void* pLocal1 = (void*)((long long)pArg2->p00 + (long long)pArg2->p20);
    void* pLocal2 = sub_00000001453619B0(pLocal1, (void*)((char*)pArg2->p08 - (char*)pArg2->p20));
    if (!pLocal2)
    {
        return false;
    }
    Object_145357D50_2 aLocal3[4];
    aLocal3[0].p08 = pLocal1;
    aLocal3[0].n00 = *(int*)((char*)&pLocal2 + 0);
    aLocal3[0].n04 = 1;
    aLocal3[1].n04 = 0;
    aLocal3[2].n04 = 0;
    aLocal3[3].n04 = 0;
    Object_145357D50_3 tLocal4;
    tLocal4.n00 = 0;
    tLocal4.n04 = 4;
    tLocal4.p08 = aLocal3;
    void* pLocal5 = &pArg1->n50;
    int nLocal6 = ((int (*)(void*, void*, int, int))((Object_145357D50_4*)sub_000000014535C4A0(sub_00000001453627C0()))->pD0)(pLocal5, &tLocal4, 0, 0);
    if (nLocal6 == -0x7FF6FCE8)
    {
        return false;
    }
    if (nLocal6 == 0x90317)
    {
        pArg1->n38 = 2;
        return false;
    }
    if (nLocal6 && nLocal6 != 0x90321 && nLocal6 != 0x90317)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel decrypt failed");
        pArg1->n38 = 2;
        return false;
    }
    if (nLocal6 == 0x90321)
    {
        pArg1->n38 = 1;
    }
    Object_145357D50_6* pLocal7 = 0;
    Object_145357D50_5* pLocal8 = 0;
    int nLocal9 = 1;
    for (; nLocal9 < 4; ++nLocal9)
    {
        if (!pLocal7 && aLocal3[nLocal9].n04 == 1)
        {
            pLocal7 = (Object_145357D50_6*)(&aLocal3[nLocal9]);
        }
        if (!pLocal8 && aLocal3[nLocal9].n04 == 5)
        {
            pLocal8 = (Object_145357D50_5*)(&aLocal3[nLocal9]);
        }
    }
    void* pLocal10 = pLocal8 ? (void*)((char*)pLocal2 - (unsigned long long)pLocal8->n00) : (void*)pLocal2;
    if (!pLocal7 || !pLocal7->n00)
    {
        pArg2->p20 = (void*)((long long)pArg2->p20 + (long long)pLocal10);
        return false;
    }
    Object_145357D50_8 tLocal11;
    *(Object_145357D50_7*)(&pArg1->n78) = *(Object_145357D50_7*)sub_000000014535B320((Object_14535B320*)(&tLocal11));
    pArg1->n78 = 1;
    pArg1->p80 = pLocal7->p08;
    pArg1->p88 = (void*)(unsigned long long)pLocal7->n00;
    pArg1->p98 = pLocal10;
    return true;
}
