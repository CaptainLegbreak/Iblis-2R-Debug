// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143008460;
struct Object_143008460_1;
struct Object_143008460_2;
struct Object_143008460
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143008460_1
{
    int n00;                            // 0x00
};
struct Object_143008460_2
{
    void* _unk0x00[36];
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143008B60(void*);   // 0x0000000143008B60

// 0x0000000143008460
void* sub_0000000143008460(Object_143008460* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_143008460_1*)sub_0000000140472AD0(pArg2))->n00;
    *(Object_143008460_2*)(&pArg1->n04) = *(Object_143008460_2*)sub_0000000143008B60(pArg3);
    return pArg1;
}
