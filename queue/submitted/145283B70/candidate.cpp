// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145283B70;
struct Object_145283B70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_00000001451E8750(void*);   // 0x00000001451E8750
void sub_0000000145282EA0(void*, void*, unsigned char, void*);   // 0x0000000145282EA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145283EA0(void*);   // 0x0000000145283EA0

// 0x0000000145283B70
void sub_0000000145283B70(Object_145283B70* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000145283EA0(&pArg1->n08);
    void* pLocal2 = sub_00000001451E8750(pArg4);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140352370(pArg3);
    void* pLocal4 = *(void**)sub_00000001404C7130(pArg2);
    sub_0000000145282EA0(pLocal1, pLocal4, nLocal3, pLocal2);
}
