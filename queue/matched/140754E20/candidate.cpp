// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140754E20;
struct Object_140754E20_1;
struct Object_140754E20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                 // 0x120
};
struct Object_140754E20_1
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};

void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_0000000140754D70(void*, void*);   // 0x0000000140754D70

// 0x0000000140754E20
void* sub_0000000140754E20(Object_140754E20_1* pArg1, Object_140754E20* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140754D70(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n120;
    sub_00000001403FBA60(pLocal2, &pArg2->n120);
    return pArg1;
}
