// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143530620;
struct Object_143530620
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

void sub_000000014352FF80(void*);   // 0x000000014352FF80

// 0x0000000143530620
void* sub_0000000143530620(Object_143530620* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_000000014352FF80(&pArg1->n08);
    sub_000000014352FF80(&pArg1->n18);
    return pArg1;
}
