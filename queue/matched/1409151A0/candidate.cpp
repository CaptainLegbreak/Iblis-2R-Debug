// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409151A0;
struct Object_1409151A0_1;
struct Object_1409151A0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1409151A0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_000000014091EBA0(void*, void*);   // 0x000000014091EBA0
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0

// 0x00000001409151A0
int sub_00000001409151A0(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_1409151A0_1* pLocal2 = (Object_1409151A0_1*)pArg1;
    if ((void*)(long long)nArg2 >= sub_0000000140923AA0(&pLocal2->n30))
    {
        return 0;
    }
    void* pLocal1 = &pLocal2->n30;
    return ((Object_1409151A0*)sub_000000014091EBA0(pLocal1, (void*)(long long)nArg2))->n04;
}
