// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414A19C0;
struct Object_1414CC180;
struct Object_1414CC250;
struct Object_142DA0270;
struct Object_14149D2C0;
struct Object_14149D2C0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x77];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x142F];
    unsigned char n1570;                // 0x1570
    char _unk0x1571[0x117];
    unsigned char n1688;                // 0x1688
};

struct Static_1414C41F0
{
    ~Static_1414C41F0();   // 0x00000001414C41F0
    void* _unk0x00[1];
};
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_000000014149D690(void*);   // 0x000000014149D690
void sub_00000001414A17B0(void*, unsigned short, unsigned short);   // 0x00000001414A17B0
void* sub_00000001414A19C0(Object_1414A19C0*, unsigned short, unsigned short);   // 0x00000001414A19C0
void sub_00000001414A1B90(void*);   // 0x00000001414A1B90
void sub_00000001414A47D0();   // 0x00000001414A47D0
void sub_00000001414A4CE0();   // 0x00000001414A4CE0
void* sub_00000001414A5170(int, int, void*, int, void*);   // 0x00000001414A5170
void sub_00000001414A52C0(void*);   // 0x00000001414A52C0
void sub_00000001414A5300(void*);   // 0x00000001414A5300
void sub_00000001414CC180(Object_1414CC180*, void*);   // 0x00000001414CC180
void sub_00000001414CC250(Object_1414CC250*, void*);   // 0x00000001414CC250
void sub_00000001414D9290(void*, void*);   // 0x00000001414D9290
void sub_00000001414E88F0();   // 0x00000001414E88F0
void sub_0000000141558130(void*);   // 0x0000000141558130
void sub_00000001417D4CD0(void*, void*);   // 0x00000001417D4CD0
void sub_00000001417D4F20(void*);   // 0x00000001417D4F20
void sub_0000000142DA0270(Object_142DA0270*, void*);   // 0x0000000142DA0270
void* sub_0000000142EC2920();   // 0x0000000142EC2920
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x000000014149D2C0
void sub_000000014149D2C0(Object_14149D2C0* pArg1)
{
    sub_00000001414E88F0();
    sub_0000000141558130(sub_00000001413AD730(sub_0000000142EC2920()));
    static Static_1414C41F0 s_t149A094D8;
    void* pLocal1 = sub_00000001413AF190();
    sub_0000000142DA0270((Object_142DA0270*)pLocal1, &s_t149A094D8);
    sub_00000001414A47D0();
    sub_00000001414A4CE0();
    sub_00000001417D4CD0((void*)sub_00000001414A5170, (void*)sub_00000001414A52C0);
    sub_00000001414A1B90(pArg1);
    void* pLocal2 = &pArg1->n1570;
    sub_00000001414CC180((Object_1414CC180*)pLocal2, (void*)"PhysicsMeshAssets");
    void* pLocal3 = &pArg1->n1688;
    sub_00000001414CC250((Object_1414CC250*)pLocal3, (void*)"PhysicsClothMeshAssets");
    sub_00000001417D4F20((void*)sub_00000001414A5300);
    sub_000000014378F650(&pArg1->n140);
    sub_00000001437AC6D0(&pArg1->n138);
    void* pLocal4 = &pArg1->nA0;
    sub_00000001414D9290(pLocal4, (void*)64);
    void* pLocal5 = &pArg1->nC0;
    sub_00000001414D9290(pLocal5, (void*)64);
    int nLocal6 = 8;
    for (; nLocal6 < 10; ++nLocal6)
    {
        int nLocal7 = 8;
        for (; nLocal7 < 10; ++nLocal7)
        {
            sub_00000001414A17B0(pArg1, *(unsigned short*)((char*)&nLocal6 + 0), *(unsigned short*)((char*)&nLocal7 + 0));
            sub_00000001414A19C0((Object_1414A19C0*)pArg1, *(unsigned short*)((char*)&nLocal6 + 0), *(unsigned short*)((char*)&nLocal7 + 0));
        }
    }
    sub_000000014149D690(pArg1);
}
