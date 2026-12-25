// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1AF00;
struct Object_140A1AF00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_0000000140A19A10(void*);   // 0x0000000140A19A10

// 0x0000000140A1AF00
void* sub_0000000140A1AF00(Object_140A1AF00* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    sub_0000000140A19A10(&pArg1->n08);
    return pArg1;
}
