// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6180_1;
struct Object_142EF8480;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF9430;
struct Object_142EF9430_1;
struct Object_142EF9430_2;
struct Object_142EF9430_3;
struct Object_142EF9430_4;
struct Object_142EF9430_5;
struct Object_142EF9430_6;
struct Object_142EF9430
{
    void* _unk0x00[2];
};
struct Object_142EF9430_3
{
    long long _unk0x00[3];
};
struct Object_142EF9430_5
{
    long long _unk0x00[9];
};
struct Object_142EF9430_6
{
    long long _unk0x00[9];
};
struct Object_142EF9430_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_142EF9430_3 a08[3];
    Object_142EF9430_5 a50[3];
    Object_142EF9430_6 a128[9];
    char _unk0x3B0[0xC];
    unsigned char n3BC;                 // 0x3BC
    unsigned char n3BD;                 // 0x3BD
};
struct Object_142EF9430_2
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
};
struct Object_142EF9430_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    void* p40;                          // 0x40
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EF6180(Object_142EF6180_1*, void*, int);   // 0x0000000142EF6180
void sub_0000000142EF8480(Object_142EF8480*, void*);   // 0x0000000142EF8480
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960

// 0x0000000142EF9430
void sub_0000000142EF9430(Object_142EF9430_1* pArg1, void* pArg2)
{
    Object_142EF9430 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n00);
    Object_142EF9430_2* pLocal2 = (Object_142EF9430_2*)sub_0000000142B782F0();
    unsigned int nLocal3 = pLocal2->n340;
    void* pLocal4 = &pArg1->a08[nLocal3];
    Object_142EF9430_4* pLocal5 = (Object_142EF9430_4*)sub_0000000142EFD960(pLocal4, (void*)1);
    sub_0000000142EF6180((Object_142EF6180_1*)pArg2, pLocal5->p40, pLocal5->n18);
    void* pLocal6 = &pArg1->a50[nLocal3];
    sub_0000000142EF8480((Object_142EF8480*)pLocal6, pArg2);
    if (pArg1->n3BD)
    {
        void* pLocal7 = &pArg1->a128[nLocal3];
        sub_0000000142EF8480((Object_142EF8480*)pLocal7, pArg2);
    }
    pArg1->n3BC = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
