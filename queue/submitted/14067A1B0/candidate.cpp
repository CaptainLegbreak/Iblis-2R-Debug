// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067A1B0;
struct Object_14067A1B0_1;
struct Object_14067A1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_14067A1B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x000000014067A1B0
void* sub_000000014067A1B0(Object_14067A1B0* pArg1, Object_14067A1B0_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
