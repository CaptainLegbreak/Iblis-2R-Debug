// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14365B190;
struct Object_14365B190_1;
struct Object_14365B190_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14365B190
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x000000014365B190
bool sub_000000014365B190(Object_14365B190* pArg1, Object_14365B190_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && Byte(pArg1->n08) == Byte(pArg2->n08);
}
