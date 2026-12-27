// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339F790;
struct Object_1433C0AE0_1;
struct Object_1433C1120_1;
struct Object_14338B8D0;
struct Object_14338B8D0_1;
struct Object_14338B8D0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14338B8D0_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F790(Object_14339F790*, void*, unsigned char, unsigned char);   // 0x000000014339F790
void pmInsertResourceBarrier(Object_1433C1120_1*, Object_1433C0AE0_1*);   // 0x00000001433C0AE0

// 0x000000014338B8D0
void sub_000000014338B8D0(Object_14338B8D0* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_14338B8D0_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n38), (Object_1433C0AE0_1*)sub_000000014339F790((Object_14339F790*)(&tLocal1), pArg2, nArg3, nArg4));
}
