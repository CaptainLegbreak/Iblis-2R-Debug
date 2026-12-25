// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404CE200;
struct Object_1404CE200_1;
struct Object_1404CE200_2;
struct Object_1404CE200_3;
struct Object_1404CE200_3
{
    char _unk0x00[0x10];
};
struct Object_1404CE200_2
{
    char _unk0x00[0x10];
};
struct Object_1404CE200_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1404CE200
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404C7550(void*);   // 0x00000001404C7550
void sub_00000001404C7790(void*, void*);   // 0x00000001404C7790
void sub_00000001404CD9E0(void*);   // 0x00000001404CD9E0

// 0x00000001404CE200
void sub_00000001404CE200(Object_1404CE200* pArg1, Object_1404CE200_1* pArg2)
{
    Object_1404CE200* pLocal1 = pArg1;
    Object_1404CE200_1* pLocal2 = pArg2;
    if (pArg1->n10 && pArg2->n10)
    {
        sub_00000001404C7790(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n10)
    {
        Object_1404CE200_2* pLocal3 = (Object_1404CE200_2*)sub_0000000140335550((void*)16, pLocal2);
        *pLocal3 = *(Object_1404CE200_2*)sub_00000001404C7550(pLocal1);
        pArg2->n10 = 1;
        sub_00000001404CD9E0(pArg1);
        return;
    }
    if (pArg2->n10)
    {
        Object_1404CE200_3* pLocal4 = (Object_1404CE200_3*)sub_0000000140335550((void*)16, pLocal1);
        *pLocal4 = *(Object_1404CE200_3*)sub_00000001404C7550(pLocal2);
        pArg1->n10 = 1;
        sub_00000001404CD9E0(pArg2);
    }
}
