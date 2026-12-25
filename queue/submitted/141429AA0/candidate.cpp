// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141429AA0;
struct Object_141429AA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void sub_0000000141429520(void*, int, void*);   // 0x0000000141429520
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141429F90(void*);   // 0x0000000141429F90

// 0x0000000141429AA0
void sub_0000000141429AA0(Object_141429AA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)sub_0000000141429F90(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001410E2020(pArg3);
    int nLocal3 = *(int*)sub_00000001410E20F0(pArg2);
    sub_0000000141429520(&pLocal1, nLocal3, pLocal2);
}
