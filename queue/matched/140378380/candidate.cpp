// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140378380;
struct Object_140378380_1;
struct Object_140378380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140378380_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140379B30(void*, unsigned char, void*, void*);   // 0x0000000140379B30
void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_0000000140381840(void*);   // 0x0000000140381840

// 0x0000000140378380
void* sub_0000000140378380(Object_140378380* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140381840(pArg4);
    unsigned char nLocal3 = ((Object_140378380_1*)sub_0000000140381770(pArg3))->n00;
    sub_0000000140379B30(pLocal1, nLocal3, pLocal2, 0);
    return pArg1;
}
