// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143530260;
struct Object_143530260_1;
struct Object_143530260
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143530260_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_000000014352FA10(void**, void*);   // 0x000000014352FA10
void* sub_000000014352FA90(void*, void*);   // 0x000000014352FA90

// 0x0000000143530260
void* sub_0000000143530260(Object_143530260* pArg1, Object_143530260_1* pArg2)
{
    pArg1->p00 = sub_000000014352FA90(&pArg2->n00, 0);
    pArg1->p08 = sub_000000014352FA10((void**)(&pArg2->n08), 0);
    return pArg1;
}
