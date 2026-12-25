// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14396E5E0;
struct Object_14396E5E0_1;
struct Object_14396E5E0_2;
struct Object_14396E5E0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14396E5E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14396E5E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143966A70(void*, void*);   // 0x0000000143966A70
void* sub_000000014396E580(void*);   // 0x000000014396E580
void sub_000000014396E960(void*, void*);   // 0x000000014396E960
void sub_000000014396EC30(void*);   // 0x000000014396EC30

// 0x000000014396E5E0
void sub_000000014396E5E0(Object_14396E5E0* pArg1, Object_14396E5E0_2* pArg2, unsigned char nArg3)
{
    sub_000000014396EC30(pArg1);
    sub_0000000143966A70(sub_000000014396E580(pArg1), &((Object_14396E5E0_1*)sub_000000014396E580(pArg2))->n00);
    sub_000000014396E960(&pArg1->n00, &pArg2->n00);
}
