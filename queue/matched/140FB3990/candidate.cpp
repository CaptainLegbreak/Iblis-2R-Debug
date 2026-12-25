// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140FB3990;
struct Object_140FB3990
{
    char _unk0x00[0x170];
    Object_14038FF10* p170;                 // 0x170
    Object_14038FF10* p178;                 // 0x178
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10

// 0x0000000140FB3990
bool sub_0000000140FB3990(Object_140FB3990* pArg1)
{
    return pArg1->p170 && sub_000000014038FF10(pArg1->p170) || pArg1->p178 && sub_000000014038FF10(pArg1->p178);
}
