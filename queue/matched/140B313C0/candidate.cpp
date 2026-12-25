// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B313C0;
struct Object_140B313C0_1;
struct Object_140B313C0_2;
struct Object_140B313C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B313C0_1
{
    int n00;                            // 0x00
};
struct Object_140B313C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140B33670(void*);   // 0x0000000140B33670
void sub_0000000140B348B0(void*, void*);   // 0x0000000140B348B0

// 0x0000000140B313C0
void* sub_0000000140B313C0(Object_140B313C0* pArg1, Object_140B313C0_2* pArg2)
{
    pArg1->n00 = ((Object_140B313C0_1*)sub_0000000140344420(&pArg2->n00))->n00;
    void* pLocal1 = &pArg1->n04;
    sub_0000000140B348B0(pLocal1, sub_0000000140B33670(&pArg2->n04));
    return pArg1;
}
