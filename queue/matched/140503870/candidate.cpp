// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140506450;
struct Object_140503870;
struct Object_140503870
{
    char _unk0x00[0x64];
    unsigned char n64;                  // 0x64
};

void sub_0000000140506450(void*, Object_140506450*);   // 0x0000000140506450

// 0x0000000140503870
void* sub_0000000140503870(void* pArg1, Object_140503870* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140503870*)(&pArg2->n64))
    {
        sub_0000000140506450(&nArg4, (Object_140506450*)pArg2);
    }
    return pArg1;
}
