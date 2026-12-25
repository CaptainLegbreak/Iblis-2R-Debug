// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0C040;
struct Object_140F0C040
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};

void sub_0000000140F0BB50(void*);   // 0x0000000140F0BB50

// 0x0000000140F0C040
void* sub_0000000140F0C040(Object_140F0C040* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000140F0BB50(&pArg1->n08);
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n4D = 0;
    return pArg1;
}
