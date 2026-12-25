// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143ECAE00;
struct Object_143ECAE00_1;
struct Object_143ECAE00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143ECAE00_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};

void sub_0000000142B3F6D0(void*, void*);   // 0x0000000142B3F6D0

// 0x0000000143ECAE00
void* sub_0000000143ECAE00(Object_143ECAE00* pArg1, Object_143ECAE00_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_0000000142B3F6D0(&pArg1->n08, &pArg2->n08);
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
