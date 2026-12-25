// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D3CB0;
struct Object_1404D3CB0_1;
struct Object_1404D3CB0_2;
struct Object_1404D3CB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1404D3CB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1404D3CB0_2
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404C7550(void*);   // 0x00000001404C7550

// 0x00000001404D3CB0
void* sub_00000001404D3CB0(Object_1404D3CB0* pArg1, Object_1404D3CB0_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)16, &pArg1->n00);
        *(Object_1404D3CB0_2*)pLocal2 = *(Object_1404D3CB0_2*)sub_00000001404C7550(pLocal1);
    }
    return pArg1;
}
