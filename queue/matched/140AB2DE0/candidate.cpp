// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AB2DE0;
struct Object_140AB2DE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000140AB1950(void*, void*, unsigned char);   // 0x0000000140AB1950
void* sub_0000000140AB3B00(void*);   // 0x0000000140AB3B00

// 0x0000000140AB2DE0
void sub_0000000140AB2DE0(Object_140AB2DE0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AB2DE0*)(&pArg1->n08))
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_0000000140AB3B00(pArg1);
        sub_0000000140AB1950(pLocal3, pArg3, nLocal1);
    }
}
