// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D37F80;
struct Object_143D37F80
{
    char _unk0x00[0xD28];
    unsigned char nD28;                 // 0xD28
};

void* sub_0000000143D45F50(void*, unsigned int);   // 0x0000000143D45F50

// 0x0000000143D37F80
void sub_0000000143D37F80(Object_143D37F80* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143D37F80*)(&pArg1->nD28))
    {
        sub_0000000143D45F50(pArg1, 0);
    }
}
