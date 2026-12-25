// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503CC70;
struct Object_1451443F0;
struct Object_1451443F0
{
    void* _unk0x00[4];
};

void* sub_000000014503CC70(void*, Object_14503CC70*);   // 0x000000014503CC70
void* sub_000000014503D430(void*, void*, int, void*, unsigned char);   // 0x000000014503D430

// 0x00000001451443F0
void* sub_00000001451443F0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1451443F0 tLocal1;
    return sub_000000014503CC70(pArg1, (Object_14503CC70*)sub_000000014503D430(&tLocal1, pArg2, 1, (void*)3, 32));
}
