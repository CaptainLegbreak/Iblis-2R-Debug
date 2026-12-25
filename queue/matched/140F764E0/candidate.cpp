// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F764E0;
struct Object_140F764E0_1;
struct Object_140F764E0_1
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_140F764E0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

bool sub_0000000140F82E00(void*);   // 0x0000000140F82E00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140F82E30(void*);   // 0x0000000140F82E30
void* sub_0000000140F82EB0(void*);   // 0x0000000140F82EB0

// 0x0000000140F764E0
bool sub_0000000140F764E0(Object_140F764E0* pArg1)
{
    return sub_0000000140F82E30(&pArg1->n168) && Byte(sub_0000000140F82E00(&((Object_140F764E0_1*)sub_0000000140F82EB0(&pArg1->n168))->n2A)) != Byte(0);
}
