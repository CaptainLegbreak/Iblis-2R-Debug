// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E77410;
struct Object_142E77410_1;
struct Object_142E77410_2;
struct Object_142E812A0;
struct Object_142E77410_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_142E77410_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_142E77410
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

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6A60(void*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6AD0(void*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F70(void*, void*);   // 0x0000000142EF6F70

// 0x0000000142E77410
void sub_0000000142E77410(void* pArg1, Object_142E77410_1* pArg2, void* pArg3)
{
    Object_142E77410* pLocal1 = (Object_142E77410*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350());
    sub_0000000142E76B10(pArg1, pArg3);
    sub_0000000142EF65C0(pArg1, pArg2->p120);
    sub_0000000142EF6A60(pArg1, pLocal1->p18, 0, 12, 1);
    sub_0000000142EF6AD0(pArg1, 0, pLocal1->p00, pLocal1->p08, 0, pLocal1->n10);
    Object_142E77410_2 tLocal2;
    tLocal2.n00 = 3;
    tLocal2.n04 = 1;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n10 = 0;
    sub_0000000142EF6F70(pArg1, &tLocal2);
}
