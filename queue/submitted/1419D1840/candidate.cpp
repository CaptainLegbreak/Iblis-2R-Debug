// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D1840;
struct Object_1419D1840_1;
struct Object_1419D1840_1
{
    void* _unk0x00[2];
};
struct Object_1419D1840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001419D2340(void*, void*);   // 0x00000001419D2340
void* sub_00000001419D27F0(void*, void*);   // 0x00000001419D27F0
void sub_00000001419D30C0(void*);   // 0x00000001419D30C0
void sub_00000001419D34C0(unsigned char**, void*);   // 0x00000001419D34C0

// 0x00000001419D1840
void sub_00000001419D1840(Object_1419D1840* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1419D1840_1 tLocal1;
    void* pLocal2;
    sub_00000001419D2340(&tLocal1, sub_00000001419D27F0(&pLocal2, pArg1));
    void* pLocal3 = pArg1->p10;
    sub_00000001419D34C0((unsigned char**)(&pArg2), pLocal3);
    sub_00000001419D30C0(&tLocal1);
}
