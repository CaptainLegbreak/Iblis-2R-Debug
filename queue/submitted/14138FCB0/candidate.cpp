// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14138FCB0;
struct Object_14138FCB0_1;
struct Object_14138FCB0_2;
struct Object_14138FCB0
{
    void* _unk0x00[2];
};
struct Object_14138FCB0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_14138FCB0_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001411AF1E0(void*, void*);   // 0x00000001411AF1E0
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0

// 0x000000014138FCB0
bool sub_000000014138FCB0(Object_14138FCB0_1* pArg1, unsigned char nArg2)
{
    Object_14138FCB0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001411AF1E0(sub_00000001412B20C0(pLocal1, &pArg1->n00), &((Object_14138FCB0_2*)(&pArg1->n10))->n00);
    return true;
}
