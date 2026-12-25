// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C69120;
struct Object_143C69120_1;
struct Object_143C69120
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
};
struct Object_143C69120_1
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
};

void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60

// 0x0000000143C69120
void* sub_0000000143C69120(Object_143C69120_1* pArg1, Object_143C69120* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403FBA60(pLocal1, &pArg2->n00);
    pArg1->n118 = pArg2->n118;
    pArg1->n119 = pArg2->n119;
    return pArg1;
}
