// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140BA2B50;
struct Object_140BA2B50_1;
struct Object_140BA2B50
{
    char _unk0x00[0x6F8];
    int n6F8;                           // 0x6F8
};
struct Object_140BA2B50_1
{
    char _unk0x00[0x6F8];
    int n6F8;                           // 0x6F8
};

void* sub_0000000140A1A010(Object_140A1A010*, Object_140A1A010_1*);   // 0x0000000140A1A010

// 0x0000000140BA2B50
void* sub_0000000140BA2B50(Object_140BA2B50* pArg1, Object_140BA2B50_1* pArg2)
{
    sub_0000000140A1A010((Object_140A1A010*)pArg1, (Object_140A1A010_1*)pArg2);
    pArg1->n6F8 = pArg2->n6F8;
    return pArg1;
}
