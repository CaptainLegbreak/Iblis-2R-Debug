// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B17D50;
struct Object_144B17D50_1;
struct Object_144B17D50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xCF];
    void* pD8;                          // 0xD8
};
struct Object_144B17D50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xCF];
    void* pD8;                          // 0xD8
};

void sub_0000000144B17DC0(void*, void*);   // 0x0000000144B17DC0

// 0x0000000144B17D50
void* sub_0000000144B17D50(Object_144B17D50* pArg1, Object_144B17D50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000144B17DC0(&pArg1->n08, &pArg2->n08);
    pArg1->pD8 = pArg2->pD8;
    return pArg1;
}
