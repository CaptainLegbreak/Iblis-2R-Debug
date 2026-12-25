// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14160E700;
struct Object_14160E700_1;
struct Object_14160E700
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_14160E700_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};

struct Class_141575E20
{
    void* operator=(void*);   // 0x0000000141575E20
    void* _unk0x00[1];
};
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x000000014160E700
void* sub_000000014160E700(Object_14160E700* pArg1, Object_14160E700_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    ((Class_141575E20*)(&pArg1->n04))->operator=(&pArg2->n04);
    String_000000014005D040(&pArg1->n10, &pArg2->n10);
    return pArg1;
}
