// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411C62C0;
struct Object_1411C62C0_1;
struct Object_1411C62C0
{
    char _unk0x00[0x8];
    Object_1411C62C0_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1411C62C0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_00000001411D5EF0(void*);   // 0x00000001411D5EF0
void sub_000000014121F360(void*, void*, void*);   // 0x000000014121F360
void* sub_0000000141245180(void*);   // 0x0000000141245180

// 0x00000001411C62C0
void sub_00000001411C62C0(Object_1411C62C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141245180(pArg2);
    void* pLocal2 = sub_00000001411D5EF0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_000000014121F360(pLocal3, pLocal2, pLocal1);
    pArg1->p08 = (Object_1411C62C0_1*)(&pArg1->p08->n04);
}
