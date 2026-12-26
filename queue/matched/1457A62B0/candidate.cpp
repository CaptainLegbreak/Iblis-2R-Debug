// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457A62B0;
struct Object_1457A62B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    double f08;                         // 0x08
    unsigned long long n10;             // 0x10
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140347B20(void*);   // 0x0000000140347B20

// 0x00000001457A62B0
void sub_00000001457A62B0(Object_1457A62B0* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n00);
    ++pArg1->n10;
    double fLocal2 = (double)(long long)sub_0000000140347B20(pArg2) - pArg1->f08;
    pArg1->f08 += fLocal2 / (double)pArg1->n10;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
