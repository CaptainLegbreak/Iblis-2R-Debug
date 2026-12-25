// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C4690;
struct Object_1430C4690_1;
struct Object_1430C4690_1
{
    char _unk0x00[0x1A0];
};
struct Object_1430C4690
{
    Object_1430C4690_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142BFBCE0(void*, void*, unsigned char);   // 0x0000000142BFBCE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142CD6660(void*);   // 0x0000000142CD6660
void* sub_00000001430C3110(void*, void*, void*, unsigned char);   // 0x00000001430C3110
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430C4690
void sub_00000001430C4690(Object_1430C4690* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001430C3110(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142BFBCE0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000142CD6660(pArg1);
}
