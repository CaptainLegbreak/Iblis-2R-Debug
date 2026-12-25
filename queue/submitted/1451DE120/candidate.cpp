// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451DE120;
struct Object_1451DE120
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x00000001451DE120
void* sub_00000001451DE120(Object_1451DE120* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n20))
        sub_0000000140387B90(&pArg1->n20, (void*)"0.2.0");
    return &pArg1->n20;
}
