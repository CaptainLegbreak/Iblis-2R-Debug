// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A1B60;
struct Object_1429A1B60_1;
struct Object_1429A1B60
{
    int n00;                            // 0x00
};
struct Object_1429A1B60_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
int sub_000000014299E670(unsigned char*, long long, int);   // 0x000000014299E670

// 0x00000001429A1B60
int sub_00000001429A1B60(Object_1429A1B60_1* pArg1, int nArg2)
{
    int nLocal2 = ((Object_1429A1B60*)sub_000000014298D560(&pArg1->nC0))->n00;
    int nLocal1 = sub_000000014299E670((unsigned char*)(&nArg2), 4, nLocal2);
    return nLocal1;
}
