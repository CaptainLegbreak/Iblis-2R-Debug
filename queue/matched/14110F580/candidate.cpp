// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110F580;
struct Object_14110F580_1;
struct Object_14110F580
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14110F580_1
{
    void* p00;                          // 0x00
};

void* sub_00000001411206F0(void*, void*);   // 0x00000001411206F0

// 0x000000014110F580
void* sub_000000014110F580(void* pArg1, Object_14110F580_1* pArg2)
{
    Object_14110F580* pLocal1 = (Object_14110F580*)sub_00000001411206F0(pArg1, pArg2);
    pLocal1->p00 = pArg2->p00;
    return &pLocal1->n08;
}
