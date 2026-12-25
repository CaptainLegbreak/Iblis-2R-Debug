// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D7F750;
struct Object_140D7F750
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void* sub_0000000140D7F080(void***, void*);   // 0x0000000140D7F080

// 0x0000000140D7F750
void* sub_0000000140D7F750(Object_140D7F750* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140D7F750*)(&pArg1->n78))
    {
        sub_0000000140D7F080((void***)(&pArg3), pArg1);
    }
    return pArg1;
}
