// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF9A20;
struct Object_142EF9A20_1;
struct Object_142EF9A20_2;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_142EF9A20_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_142EF9A20_1
{
    char _unk0x00[0x18];
};
struct Object_142EF9A20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142EF9A20_1 at08[1];             // 0x08
    char _unk0x20[0x39C];
    unsigned char n3BC;                     // 0x3BC
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142EFD960(void*, void*);   // 0x0000000142EFD960

// 0x0000000142EF9A20
void sub_0000000142EF9A20(Object_142EF9A20* pArg1, int nArg2, int nArg3)
{
    if (pArg1->n3BC)
    {
        void* pLocal1;
        sub_0000000140339D20(&pLocal1, &pArg1->n00);
        unsigned int nLocal2 = sub_0000000142B782F0()->nIndex;
        Object_142EF9A20_1* pLocal3 = &pArg1->at08[(unsigned long long)nLocal2];
        Object_142EF9A20_2* pLocal4 = (Object_142EF9A20_2*)sub_0000000142EFD960(pLocal3, (void*)(long long)nArg2);
        ++pLocal4->n10;
        pLocal4->n14 += nArg3;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    }
}
