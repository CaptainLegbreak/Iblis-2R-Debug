// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A00940;
struct Object_144A00940_1;
struct Object_144A00940
{
    void* _unk0x00[2];
};
struct Object_144A00940_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x2AF];
    unsigned char n328;                 // 0x328
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_000000014481AB00(void*, void*);   // 0x000000014481AB00

// 0x0000000144A00940
void* sub_0000000144A00940(Object_144A00940_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_144A00940 tLocal1;
        sub_000000014481AB00(pArg2, sub_00000001416FDCB0(&tLocal1, &pArg1->n328));
        sub_00000001416FDD60(&tLocal1);
    }
    return &pArg1->n78;
}
