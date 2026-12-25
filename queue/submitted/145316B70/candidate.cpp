// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145316B70;
struct Object_145316B70
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145245460(void*);   // 0x0000000145245460
void sub_0000000145317810(void*);   // 0x0000000145317810

// 0x0000000145316B70
void* sub_0000000145316B70(Object_145316B70* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000145167DB0(pLocal1, sub_0000000145245460(pArg3));
    sub_0000000145317810(&pArg1->n38);
    return pArg1;
}
