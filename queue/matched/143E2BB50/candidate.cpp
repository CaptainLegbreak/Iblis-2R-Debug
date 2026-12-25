// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E2BB50;
struct Object_143E2BB50_1;
struct Object_143E2BB50
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_143E2BB50_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

void sub_0000000143E2BC90(void*, void*);   // 0x0000000143E2BC90

// 0x0000000143E2BB50
void* sub_0000000143E2BB50(Object_143E2BB50* pArg1, Object_143E2BB50_1* pArg2)
{
    sub_0000000143E2BC90(pArg1, pArg2);
    pArg1->p48 = pArg2->p48;
    return pArg1;
}
