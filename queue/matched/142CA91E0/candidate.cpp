// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA91E0;
struct Object_142CA91E0_1;
struct Object_142CA91E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142CA91E0_1
{
    void* _unk0x00[6];
};

void* sub_0000000142CC2D60(void*, int);   // 0x0000000142CC2D60

// 0x0000000142CA91E0
void* sub_0000000142CA91E0(Object_142CA91E0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    *(Object_142CA91E0_1*)pArg2 = *(Object_142CA91E0_1*)sub_0000000142CC2D60(pLocal1, pArg1->n10);
    return pArg2;
}
