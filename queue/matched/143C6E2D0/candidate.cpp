// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6E2D0;
struct Object_143C6E2D0_1;
struct Object_143C6E2D0_2;
struct Object_143C6E2D0_2
{
    char _unk0x00[0x70D0];
    unsigned char n70D0;                    // 0x70D0
};
struct Object_143C6E2D0_1
{
    char _unk0x00[0x28];
};
struct Object_143C6E2D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143C73C70(void*, unsigned char);   // 0x0000000143C73C70
void sub_0000000143C7BDC0(void*);   // 0x0000000143C7BDC0
void sub_0000000143D4FCE0(void*, void*, void*);   // 0x0000000143D4FCE0

// 0x0000000143C6E2D0
void sub_0000000143C6E2D0(Object_143C6E2D0_2* pArg1, void* pArg2)
{
    Object_143C6E2D0 tLocal1 = {};
    Object_143C6E2D0_1 tLocal2;
    sub_0000000143C73C70(&tLocal2, tLocal1.n00);
    void* pLocal3 = &pArg1->n70D0;
    sub_0000000143D4FCE0(pLocal3, pArg2, &tLocal2);
    sub_0000000143C7BDC0(&tLocal2);
}
