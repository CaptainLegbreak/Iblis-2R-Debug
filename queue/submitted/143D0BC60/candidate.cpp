// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0BC60;
struct Object_143D0BC60_1;
struct Object_143D0BC60
{
    unsigned char n00;                  // 0x00
};
struct Object_143D0BC60_1
{
    void* p00;                          // 0x00
};

void* sub_0000000143D0D430(void*);   // 0x0000000143D0D430
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780

// 0x0000000143D0BC60
bool sub_0000000143D0BC60(Object_143D0BC60* pArg1, Object_143D0BC60_1* pArg2)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143D0D780(&pArg1->n00);
    if (nLocal1)
    {
        pArg2->p00 = sub_0000000143D0D430(&pArg1->n00);
    }
    return *(bool*)&nLocal1;
}
