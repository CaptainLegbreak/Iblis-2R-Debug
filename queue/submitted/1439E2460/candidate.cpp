// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E2460;
struct Object_1439E2460_1;
struct Object_1439E2460
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1439E2460_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450

// 0x00000001439E2460
void* sub_00000001439E2460(Object_1439E2460* pArg1, Object_1439E2460_1* pArg2)
{
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    void* pLocal1 = &pArg2->n30;
    pArg1->n00 = sub_000000014033E450(pLocal1, 1, 3);
    pArg1->n04 = -1;
    return pArg1;
}
