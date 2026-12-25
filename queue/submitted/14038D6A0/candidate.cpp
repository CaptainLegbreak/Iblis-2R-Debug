// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038D6A0;
struct Object_14038D6A0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140352C00(void*, void*);   // 0x0000000140352C00
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403E7730(void*);   // 0x00000001403E7730
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014038D6A0
void* sub_000000014038D6A0(int* pArg1, Object_14038D6A0* pArg2)
{
    sub_00000001403E7730(pArg1);
    int nLocal1 = 0;
    *pArg1 = sub_0000000140352C00(&pArg2->n00, &nLocal1);
    return pArg1;
}
