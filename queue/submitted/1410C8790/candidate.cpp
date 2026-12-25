// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8790;
struct Object_1410C8790_1;
struct Object_1410C8790_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1410C8790
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001403B2F10(void*, void*);   // 0x00000001403B2F10

// 0x00000001410C8790
bool sub_00000001410C8790(void* pArg1, Object_1410C8790* pArg2, Object_1410C8790_1* pArg3)
{
    return sub_00000001403B2F10(&pArg2->n00, &pArg3->n00);
}
