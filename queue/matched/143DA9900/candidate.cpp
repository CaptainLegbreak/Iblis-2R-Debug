// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA9900;
struct Object_143DA9900_1;
struct Object_143DA9900
{
    void* p00;                          // 0x00
};
struct Object_143DA9900_1
{
    char _unk0x00[0x50CC28];
    int n50CC28;                        // 0x50CC28
    char _unk0x50CC2C[0x4];
    unsigned char n50CC30;              // 0x50CC30
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000143DA9900
int sub_0000000143DA9900(Object_143DA9900_1* pArg1, Object_143DA9900* pArg2)
{
    if (pArg2)
    {
        pArg2->p00 = sub_000000014033DC20(&pArg1->n50CC30);
    }
    return pArg1->n50CC28;
}
