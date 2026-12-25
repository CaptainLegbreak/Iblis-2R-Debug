// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4860;
struct Object_1403C4860_1;
struct Object_1403C4860
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    Object_1403C4860_1* p10;            // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
};
struct Object_1403C4860_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_00000001403C2640(void*);   // 0x00000001403C2640
int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720

// 0x00000001403C4860
int sub_00000001403C4860(Object_1403C4860* pArg1)
{
    sub_00000001403C2640(pArg1);
    pArg1->p18 = (char*)sub_0000000140363840(&pArg1->n38) + pArg1->n08;
    if (pArg1->p10 < pArg1->p18)
    {
        return sub_00000001403C4720(pArg1->p10->n00);
    }
    return sub_00000001403C2E40();
}
