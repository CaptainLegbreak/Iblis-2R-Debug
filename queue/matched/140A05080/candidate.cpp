// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A05080;
struct Object_140A05080
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x107];
    int n210;                               // 0x210
    int n214;                               // 0x214
    void* p218;                             // 0x218
    unsigned char n220;                     // 0x220
};

void* sub_0000000140A04490(void*);   // 0x0000000140A04490
void* sub_0000000140A04EF0(void*);   // 0x0000000140A04EF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A05080
void* sub_0000000140A05080(Object_140A05080* pArg1)
{
    sub_0000000140A04490(&pArg1->n108);
    pArg1->n210 = 0;
    pArg1->n214 = 0;
    pArg1->p218 = nullptr;
    sub_0000000140A04EF0(&pArg1->n220);
    return pArg1;
}
