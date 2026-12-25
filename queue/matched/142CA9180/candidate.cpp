// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA9180;
struct Object_142CA9180_1;
struct Object_142CA9180
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_142CA9180_1
{
    long long _unk0x00[14];
};

void* sub_0000000142CC2D20(void*, int);   // 0x0000000142CC2D20

// 0x0000000142CA9180
void* sub_0000000142CA9180(Object_142CA9180* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    *(Object_142CA9180_1*)pArg2 = *(Object_142CA9180_1*)sub_0000000142CC2D20(pLocal1, pArg1->n10);
    return pArg2;
}
