// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DB7B0;
struct Object_1432DB7B0_1;
struct Object_1432DB7B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1432DB7B0_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432DB7B0
void* sub_00000001432DB7B0(Object_1432DB7B0* pArg1, void* pArg2, Object_1432DB7B0_1* pArg3)
{
    pArg1->n28 = pArg3->n50;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
