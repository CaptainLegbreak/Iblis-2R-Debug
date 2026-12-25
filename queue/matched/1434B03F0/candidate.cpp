// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B03F0;
struct Object_1434B03F0_1;
struct Object_1434B03F0
{
    char _unk0x00[0x22000];
    void* p22000;                       // 0x22000
    char _unk0x22008[0xC];
    int n22014;                         // 0x22014
};
struct Object_1434B03F0_1
{
    int n00;                            // 0x00
};


// 0x00000001434B03F0
void* sub_00000001434B03F0(Object_1434B03F0* pArg1, Object_1434B03F0_1* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    pArg2->n00 = pArg1->n22014;
    return pArg1->p22000;
}
