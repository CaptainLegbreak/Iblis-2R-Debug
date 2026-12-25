// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141865C40;
struct Object_141865C40_1;
struct Object_141865C40_2;
struct Object_141865C40_3;
struct Object_141865C40_4;
struct Object_141865C40_5;
struct Object_141865C40_6;
struct Object_141865C40
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_141865C40_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141865C40_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141865C40_3
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_141865C40_5
{
    int _unk0x00[3];
};
struct Object_141865C40_4
{
    char _unk0x00[0x14];
    Object_141865C40_5 a14[5];
    char _unk0x50[0x2];
    unsigned char n52;                  // 0x52
};
struct Object_141865C40_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void* sub_0000000141873D40(void*, int);   // 0x0000000141873D40

// 0x0000000141865C40
bool sub_0000000141865C40(Object_141865C40* pArg1, Object_141865C40_1* pArg2)
{
    int nLocal1 = pArg1->n158;
    void* pLocal2;
    for (; nLocal1 != -1; pLocal2 = &pArg2->n628, nLocal1 = ((Object_141865C40_2*)sub_0000000141848950(pLocal2, nLocal1))->n3C)
    {
        void* pLocal3 = &pArg2->n628;
        Object_141865C40_3* pLocal4 = (Object_141865C40_3*)sub_0000000141848950(pLocal3, nLocal1);
        int nLocal5 = pLocal4->n30;
        while (nLocal5 != -1)
        {
            void* pLocal6 = &pArg2->n6B8;
            Object_141865C40_4* pLocal7 = (Object_141865C40_4*)sub_0000000141873D40(pLocal6, nLocal5 >> 1);
            Object_141865C40_6* pLocal8 = (Object_141865C40_6*)(&pLocal7->a14[nLocal5 & 1]);
            if (pLocal7->n52)
            {
                return true;
            }
            nLocal5 = pLocal8->n08;
        }
    }
    return false;
}
