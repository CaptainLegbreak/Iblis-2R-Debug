// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E812A0;
struct Object_1430CB940;
struct Object_1430CB940_1;
struct Object_1430CB940_2;
struct Object_1430CB940_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_1430CB940_1
{
    char _unk0x00[0x90];
    void** p90;                             // 0x90
};
struct Object_1430CB940
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_142E812A0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void sub_0000000142EF6620(void*, void*);   // 0x0000000142EF6620
void sub_0000000142EF6A60(void*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6AD0(void*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F70(void*, void*);   // 0x0000000142EF6F70

// 0x00000001430CB940
void sub_00000001430CB940(void* pArg1, Object_1430CB940_1* pArg2, void* pArg3)
{
    Object_1430CB940* pLocal1 = (Object_1430CB940*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350());
    void* pLocal2 = *pArg2->p90;
    sub_0000000142EF6A60(pLocal2, pLocal1->p18, 0, 6, 0);
    sub_0000000142EF6AD0(pLocal2, 0, pLocal1->p00, pLocal1->p08, 0, pLocal1->n10);
    sub_0000000142EF6620(pLocal2, sub_0000000142B75FF0(pArg3));
    Object_1430CB940_2 tLocal3;
    tLocal3.n00 = 3;
    tLocal3.n04 = 1;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    tLocal3.n10 = 0;
    sub_0000000142EF6F70(pLocal2, &tLocal3);
}
