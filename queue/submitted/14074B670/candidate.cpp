// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074B670;
struct Object_14074B670_1;
struct Object_14074B670_2;
struct Object_14074B670
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14074B670_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14074B670_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB940(void*);   // 0x00000001403EB940

// 0x000000014074B670
void* sub_000000014074B670(Object_14074B670* pArg1, void* pArg2)
{
    pArg1->n01 = 1;
    Object_14074B670_1* pLocal1 = (Object_14074B670_1*)sub_0000000140335550((void*)1, &pArg1->n00);
    pLocal1->n00 = ((Object_14074B670_2*)sub_00000001403EB940(pArg2))->n00;
    return pArg1;
}
