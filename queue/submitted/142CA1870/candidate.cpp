// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA1870;
struct Object_142CA1870_1;
struct Object_142CA1870_2;
struct Object_142CA1870
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142CA1870_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142CA1870_2
{
    long long _unk0x00[2];
};


// 0x0000000142CA1870
void* sub_0000000142CA1870(Object_142CA1870* pArg1, Object_142CA1870_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    *(Object_142CA1870_2*)(&pArg1->n04) = *(Object_142CA1870_2*)(&pArg2->n04);
    return pArg1;
}
