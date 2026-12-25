// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198E550;
struct Object_14198E550_1;
struct Object_14198E550_2;
struct Object_14198E550_3;
struct Object_14198E550
{
    int _unk0x00[33];
};
struct Object_14198E550_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                  // 0x84
};
struct Object_14198E550_2
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_14198E550_3
{
    int n00;                            // 0x00
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_000000014198BC20(void*);   // 0x000000014198BC20

// 0x000000014198E550
void* sub_000000014198E550(Object_14198E550_2* pArg1, Object_14198E550_1* pArg2)
{
    *(Object_14198E550*)pArg1 = *(Object_14198E550*)sub_000000014198BC20(&pArg2->n00);
    pArg1->n84 = ((Object_14198E550_3*)sub_0000000140352D60(&pArg2->n84))->n00;
    return pArg1;
}
