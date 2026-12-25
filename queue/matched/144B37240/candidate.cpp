// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B37240;
struct Object_144B37240_1;
struct Object_144B37240_2;
struct Object_144B37240
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_144B37240_1
{
    int n00;                            // 0x00
};
struct Object_144B37240_2
{
    void* _unk0x00[2];
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144B37580(void*);   // 0x0000000144B37580

// 0x0000000144B37240
void* sub_0000000144B37240(Object_144B37240* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_144B37240_1*)sub_0000000140472AD0(pArg2))->n00;
    *(Object_144B37240_2*)(&pArg1->n08) = *(Object_144B37240_2*)sub_0000000144B37580(pArg3);
    return pArg1;
}
