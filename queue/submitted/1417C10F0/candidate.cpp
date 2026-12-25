// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C10F0;
struct Object_1417C10F0_1;
struct Object_1417C10F0_2;
struct Object_1417C10F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_1417C10F0_1
{
    long long _unk0x00[4];
};
struct Object_1417C10F0_2
{
    void* p00;                          // 0x00
    long long a08[4];
};

void* sub_000000014402E450(void*, void*, void*);   // 0x000000014402E450

// 0x00000001417C10F0
void sub_00000001417C10F0(Object_1417C10F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_1417C10F0_2 tLocal2;
    *(Object_1417C10F0_1*)(&pArg1->n40) = *(Object_1417C10F0_1*)sub_000000014402E450(pLocal1, &tLocal2.a08, pArg2);
}
