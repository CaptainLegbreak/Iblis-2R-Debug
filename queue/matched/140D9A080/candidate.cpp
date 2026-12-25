// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D9A080;
struct Object_140D9A080_1;
struct Object_140D9A080
{
    char _unk0x00[0x21D8];
    void* p21D8;                        // 0x21D8
};
struct Object_140D9A080_1
{
    char _unk0x00[0x2070];
    unsigned short a2070[1];
};


// 0x0000000140D9A080
void sub_0000000140D9A080(Object_140D9A080* pArg1, unsigned int nArg2)
{
    if (nArg2 < 100)
    {
        Object_140D9A080_1* pLocal1 = (Object_140D9A080_1*)pArg1->p21D8;
        ++pLocal1->a2070[nArg2];
    }
}
