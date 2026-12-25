// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419ACFB0;
struct Object_1419ACFB0
{
    unsigned char n00;                  // 0x00
};

void sub_00000001419BF580(void*, unsigned char);   // 0x00000001419BF580

// 0x00000001419ACFB0
void sub_00000001419ACFB0(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    while ((void*)nArg2 != pArg3)
    {
        unsigned char nLocal1 = ((Object_1419ACFB0*)nArg2)->n00;
        ++nArg2;
        sub_00000001419BF580(pArg1, nLocal1);
    }
}
