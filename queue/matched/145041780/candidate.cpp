// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145041780;
struct Object_145041780_1;
struct Object_145041780
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
};
struct Object_145041780_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000145041780
void* sub_0000000145041780(Object_145041780_1* pArg1, Object_145041780* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
