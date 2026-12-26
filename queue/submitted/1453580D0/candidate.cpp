// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453618B0_1;
struct Object_1453580D0;
struct Object_1453580D0_1;
struct Object_1453580D0_2;
struct Object_1453580D0_3;
struct Object_1453580D0_4;
struct Object_1453580D0_5;
struct Object_1453580D0
{
    unsigned long long n00;             // 0x00
};
struct Object_1453580D0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned int n60;                   // 0x60
    unsigned int n64;                   // 0x64
};
struct Object_1453580D0_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1453580D0_2
{
    Object_1453580D0_3 a00[4];
};
struct Object_1453580D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1453580D0_5
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x00000001453580D0
bool sub_00000001453580D0(Object_1453580D0_1* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, Object_1453580D0* pArg5)
{
    void* pLocal1 = (char*)pArg4 + pArg5->n00;
    void* pLocal2 = &((char*)pLocal1)[pArg1->n60];
    memcpy(pLocal2, pArg2, nArg3);
    Object_1453580D0_2 tLocal3;
    tLocal3.a00[0].p08 = pLocal1;
    tLocal3.a00[0].n00 = pArg1->n60;
    tLocal3.a00[0].n04 = 7;
    tLocal3.a00[1].p08 = pLocal2;
    tLocal3.a00[1].n00 = *(int*)&nArg3;
    tLocal3.a00[1].n04 = 1;
    tLocal3.a00[2].p08 = (char*)pLocal2 + nArg3;
    tLocal3.a00[2].n00 = pArg1->n64;
    tLocal3.a00[2].n04 = 6;
    tLocal3.a00[3].n04 = 0;
    Object_1453580D0_4 tLocal4;
    tLocal4.n00 = 0;
    tLocal4.n04 = 4;
    tLocal4.p08 = &tLocal3;
    void* pLocal5 = &pArg1->n50;
    int nLocal6 = ((int (*)(void*, int, void*, int))((Object_1453580D0_5*)sub_000000014535C4A0(sub_00000001453627C0()))->pC8)(pLocal5, 0, &tLocal4, 0);
    if (nLocal6 < 0)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel encrypt message failed");
        return false;
    }
    unsigned long long nLocal7 = (unsigned long long)(tLocal3.a00[0].n00 + tLocal3.a00[1].n00 + tLocal3.a00[2].n00);
    pArg5->n00 += nLocal7;
    return true;
}
