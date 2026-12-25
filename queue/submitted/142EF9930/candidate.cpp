// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142EF9930_2;
struct Object_142EF9930_3;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF9930_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
};
struct Object_142EF9930_2
{
    char _unk0x00[0x18];
};
struct Object_142EF9930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142EF9930_2 at08[1];             // 0x08
    char _unk0x20[0x39D];
    unsigned char n3BD;                     // 0x3BD
};
struct Object_142EF9930
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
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
void sub_0000000142EF6180(void*, void*, int);   // 0x0000000142EF6180
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960

// 0x0000000142EF9930
void sub_0000000142EF9930(Object_142EF9930_1* pArg1, Object_142EF9930* pArg2)
{
    if (pArg2->n15)
    {
        sub_000000014033A950_Object tLocal1;
        sub_0000000140339D20(&tLocal1, &pArg1->n00);
        sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
        unsigned int nLocal3 = pLocal2->nIndex;
        Object_142EF9930_2* pLocal4 = &pArg1->at08[(unsigned long long)nLocal3];
        Object_142EF9930_3* pLocal5 = (Object_142EF9930_3*)sub_0000000142EFD960(pLocal4, (void*)(long long)pArg2->n18);
        sub_0000000142EF6180(pArg2, pLocal5->p40, pLocal5->n18);
        if (pArg1->n3BD)
            sub_0000000142EF6180(pArg2, pLocal5->p48, pLocal5->n50);
        pArg2->n18 = pLocal5->n04;
        sub_000000014033A950(&tLocal1);
    }
}
