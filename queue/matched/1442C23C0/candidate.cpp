
struct Object_1442C2350;
struct Object_1442C2350_2;
struct Object_1442C23C0;
struct Object_1442C23C0_1;
struct Object_1442C23C0_2;
struct Object_1442C23C0_3;
struct Object_1442C23C0_4;
struct Object_1442C23C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x78];
};
struct Object_1442C23C0_3
{
    long long _unk0x00[16];
};
struct Object_1442C23C0_1
{
    char _unk0x00[0x50];
    Object_1442C23C0_3 a50[2];
    char _unk0x150[0x50];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x3C];
    void* p1E0;                         // 0x1E0
    char _unk0x1E8[0x18];
    long long a200[9];
    void* p248;                         // 0x248
    char _unk0x250[0x10];
    void* p260;                         // 0x260
};
struct Object_1442C23C0_2
{
    unsigned char n00;
    char _unk0x01[0x363];
    int n364;                           // 0x364
    int n368;                           // 0x368
    char _unk0x36C[0x14];
    unsigned char n380;                 // 0x380
    char _unk0x381[0x1F];
    unsigned char n3A0;                 // 0x3A0
    char _unk0x3A1[0xDC7];
    void* p1168;                        // 0x1168
    char _unk0x1170[0x3410];
    void* p4580;                        // 0x4580
    void* p4588;                        // 0x4588
};
struct Object_1442C23C0_4
{
    long long _unk0x00[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
int sub_00000001442C21D0(int);   // 0x00000001442C21D0
int sub_00000001442C22E0(int);   // 0x00000001442C22E0
void sub_00000001442C2350(Object_1442C2350_2*, Object_1442C2350*);   // 0x00000001442C2350

// 0x00000001442C23C0
void sub_00000001442C23C0(Object_1442C23C0_2* pArg1, Object_1442C23C0_1* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        ((Object_1442C23C0*)pArg2)[nLocal1].p00 = pArg3;
        pArg2->a200[nLocal1] = (long long)((char*)pArg1->p4588 + ((long long)nLocal1 << 1) * (long long)sub_00000001442C22E0(pArg1->n364));
        if (!sub_00000001442C21D0(nLocal1))
        {
            memcpy(&pArg2->a50[nLocal1], &pArg1->n380, 32);
        }
        else
        {
            memcpy(&pArg2->a50[nLocal1], &pArg1->n3A0, 32);
        }
        pArg2->p1E0 = pArg1->p1168;
    }
    pArg2->p248 = pArg1->p4580;
    pArg2->n1A0 = pArg1->n368;
    pArg2->p260 = &pArg1->n00;
    sub_00000001442C2350((Object_1442C2350_2*)pArg1, (Object_1442C2350*)pArg2);
}
