// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143364FE0;
struct Object_143364FE0_1;
struct Object_143364FE0_2;
struct Object_143364FE0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
};
struct Object_143364FE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143364FE0_2
{
    int _unk0x00[5];
};

void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x0000000143364FE0
void* sub_0000000143364FE0(void* pArg1, unsigned char nArg2, Object_143364FE0_1* pArg3)
{
    Object_143364FE0 tLocal1;
    tLocal1.n00 = g_00000001481A4510[(unsigned int)nArg2];
    sub_000000014331B0A0(&tLocal1.n04, &pArg3->n00, (void*)4);
    *(Object_143364FE0_2*)pArg1 = *(Object_143364FE0_2*)(&tLocal1);
    return pArg1;
}
