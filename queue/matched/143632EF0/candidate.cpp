// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143632EF0;
struct Object_143632EF0_1;
struct Object_143632EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
};
struct Object_143632EF0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void* sub_0000000143632610(void*, void*);   // 0x0000000143632610

// 0x0000000143632EF0
void* sub_0000000143632EF0(Object_143632EF0_1* pArg1, Object_143632EF0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143632610(pLocal1, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
