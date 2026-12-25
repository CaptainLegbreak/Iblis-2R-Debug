// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405C2370;
struct Object_1405C2370_1;
struct Object_1405C2370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_1405C2370_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};

struct Class_1405C2330
{
    void* operator=(void*);   // 0x00000001405C2330
    void* _unk0x00[1];
};

// 0x00000001405C2370
void* sub_00000001405C2370(Object_1405C2370* pArg1, Object_1405C2370_1* pArg2)
{
    ((Class_1405C2330*)(&pArg1->n00))->operator=(&pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    return pArg1;
}
