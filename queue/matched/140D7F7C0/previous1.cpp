// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D7F7C0;
struct Object_140D7F7C0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_0000000140D7F0C0(void*, void*);   // 0x0000000140D7F0C0

// 0x0000000140D7F7C0
void* sub_0000000140D7F7C0(Object_140D7F7C0* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140D7F7C0*)(&pArg1->n78))
    {
        sub_0000000140D7F0C0(pArg3, pArg1);
    }
    return pArg1;
}
