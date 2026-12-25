// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF9280;
struct Object_142EF9280_1;
struct Object_142EF9280_2;
struct Object_142EF9280_3;
struct Object_142EF9280_4;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF9280_4
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_142EF9280_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    void* p40;                              // 0x40
};
struct Object_142EF9280_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    void* p40;                              // 0x40
};
struct Object_142EF9280_1
{
    char _unk0x00[0x18];
};
struct Object_142EF9280
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142EF9280_1 at08[1];             // 0x08
    char _unk0x20[0x1F8];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xCF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xD5];
    unsigned char n3BE;                     // 0x3BE
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EF6120(void*, void*, int);   // 0x0000000142EF6120
void sub_0000000142EF6180(void*, void*, int);   // 0x0000000142EF6180
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960
void sub_0000000142EFF260(void*);   // 0x0000000142EFF260
void sub_0000000142EFF750(void*, void*);   // 0x0000000142EFF750

// 0x0000000142EF9280
void sub_0000000142EF9280(Object_142EF9280* pArg1, Object_142EF9280_4* pArg2)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    unsigned int nLocal3 = pLocal2->nIndex;
    if (pArg1->n3BE)
    {
        sub_0000000142EFF260(&pArg1->at08[(unsigned long long)nLocal3]);
        Object_142EF9280_1* pLocal4 = &pArg1->at08[(unsigned long long)nLocal3];
        sub_0000000142EFF750(pLocal4, &pArg1->n218);
        Object_142EF9280_1* pLocal5 = &pArg1->at08[(unsigned long long)nLocal3];
        sub_0000000142EFF750(pLocal5, &pArg1->n2E8);
        pArg1->n3BE = 0;
    }
    Object_142EF9280_1* pLocal6 = &pArg1->at08[(unsigned long long)nLocal3];
    Object_142EF9280_2* pLocal7 = (Object_142EF9280_2*)sub_0000000142EFD960(pLocal6, nullptr);
    Object_142EF9280_1* pLocal8 = &pArg1->at08[(unsigned long long)nLocal3];
    Object_142EF9280_3* pLocal9 = (Object_142EF9280_3*)sub_0000000142EFD960(pLocal8, (void*)1);
    sub_0000000142EF6180(pArg2, pLocal7->p40, pLocal7->n18);
    sub_0000000142EF6120(pArg2, pLocal9->p40, pLocal9->n18);
    pArg2->n18 = 1;
    sub_000000014033A950(&tLocal1);
}
