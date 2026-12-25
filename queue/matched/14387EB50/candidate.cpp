// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387EB50;
struct Object_14387EB50_1;
struct Object_14387EB50_2;
struct Object_14387EB50
{
    char _unk0x00[0x8];
    Object_14387EB50_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14387EB50_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14387EB50_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143882430(void*);   // 0x0000000143882430
void sub_00000001438835E0(void*, void*, void*);   // 0x00000001438835E0
void* sub_0000000143915290(void*);   // 0x0000000143915290

// 0x000000014387EB50
void sub_000000014387EB50(Object_14387EB50* pArg1, void* pArg2)
{
    sub_00000001438835E0(pArg1->p10, sub_0000000143882430(pArg1->p08), &((Object_14387EB50_1*)sub_0000000143915290(pArg2))->n00);
    pArg1->p08 = (Object_14387EB50_2*)(&pArg1->p08->n10);
}
