// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ABFDE0;
struct Object_142ABFDE0_1;
struct Object_142ABFDE0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_142ABFDE0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};


// 0x0000000142ABFDE0
bool sub_0000000142ABFDE0(void* pArg1, Object_142ABFDE0* pArg2, Object_142ABFDE0_1* pArg3)
{
    return pArg2->n08 < pArg3->n08;
}
