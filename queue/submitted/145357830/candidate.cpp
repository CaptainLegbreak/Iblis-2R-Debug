// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453575E0;
struct Object_1453618B0_1;
struct Object_145357830;
struct Object_145357830_1;
struct Object_145357830_2;
struct Object_145357830_3;
struct Object_145357830_4;
struct Object_145357830_5;
struct Object_145357830_6;
struct Object_145357830_7;
struct Object_145357830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_145357830_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357830_1
{
    Object_145357830_2 a, b;
};
struct Object_145357830_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_145357830_4
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_145357830_5
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_145357830_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_145357830_7
{
    void* _unk0x00[2];
};

bool sub_00000001453575E0(Object_1453575E0*);   // 0x00000001453575E0
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
void* sub_00000001453619B0(void*, void*);   // 0x00000001453619B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145357830
int sub_0000000145357830(Object_145357830_6* pArg1, Object_145357830* pArg2)
{
    if (!sub_00000001453575E0((Object_1453575E0*)pArg1))
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel context not initialized");
        return 1;
    }
    void* pLocal1 = (void*)((long long)pArg2->p00 + (long long)pArg2->p20);
    void* pLocal2 = sub_00000001453619B0(pLocal1, (void*)((char*)pArg2->p08 - (char*)pArg2->p20));
    int nLocal3 = 0xC01C;
    Object_145357830_2 aLocal4[2];
    aLocal4[0].p08 = pLocal1;
    aLocal4[0].n00 = *(int*)((char*)&pLocal2 + 0);
    aLocal4[0].n04 = 2;
    aLocal4[1].p08 = 0;
    aLocal4[1].n00 = 0;
    aLocal4[1].n04 = 0;
    Object_145357830_3 tLocal5;
    tLocal5.n14 = 2;
    tLocal5.p18 = &aLocal4;
    tLocal5.n10 = 0;
    Object_145357830_4 tLocal6;
    tLocal6.p08 = (void*)((long long)pArg2->p10 + (long long)pArg2->p28);
    tLocal6.n04 = 2;
    tLocal6.n00 = (unsigned int)(long long)((char*)pArg2->p18 - (char*)pArg2->p28);
    tLocal5.n04 = 1;
    tLocal5.p08 = &tLocal6;
    tLocal5.n00 = 0;
    int nLocal7 = 0;
    Object_145357830_7 tLocal9;
    int nLocal8 = ((int (*)(void*, void*, int, int, int, int, void*, int, void*, void*, void*, void*))((Object_145357830_5*)sub_000000014535C4A0(sub_00000001453627C0()))->p30)(&pArg1->n40, &pArg1->n50, 0, 0xC01C, 0, 16, &tLocal5.n10, 0, 0, &tLocal5, &nLocal7, &tLocal9);
    if (nLocal8 == -0x7FF6FCE8)
    {
        return 0;
    }
    if ((!nLocal8 || nLocal8 == 0x90312 || (nLocal8 < 0 && nLocal7 & 0x4000)) && tLocal6.n00 > 0)
    {
        pArg2->p28 = (void*)((unsigned long long)tLocal6.n00 + (long long)pArg2->p28);
    }
    if (!nLocal8)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel handshake successful");
        pArg2->p20 = (void*)((long long)pArg2->p20 + (long long)pLocal2);
        if (aLocal4[1].n04 == 5)
        {
            pArg2->p20 = (char*)pArg2->p20 - (unsigned long long)aLocal4[1].n00;
        }
        return 2;
    }
    if (nLocal8 < 0)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel InitializeSecurityContext failed");
        return 1;
    }
    if (nLocal8 == 0x90320)
    {
        return 1;
    }
    pArg2->p20 = (void*)((long long)pArg2->p20 + (long long)pLocal2);
    if (aLocal4[1].n04 == 5)
    {
        pArg2->p20 = (char*)pArg2->p20 - (unsigned long long)aLocal4[1].n00;
    }
    return 0;
}
