// The code of 0x0000000145807B50 with other addresses and constants; the names are placeholders.
struct Object_1457948F0;
struct Object_1457948F0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* D2Value1414FBA60Strc(void*, void*);   // 0x0000000145157390
void* sub_0000000145794AC0(void*);   // 0x0000000145794AC0

// 0x00000001457948F0
void* sub_00000001457948F0(Object_1457948F0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FBA60Strc(pLocal1, pArg3);
    sub_0000000145794AC0(&pArg1->n80);
    return pArg1;
}
