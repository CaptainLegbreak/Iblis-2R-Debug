// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E7730;
struct Object_1403E7730
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140352C00(void*, void*);   // 0x0000000140352C00
void sub_00000001403E8B60(int);   // 0x00000001403E8B60

// 0x00000001403E7730
void sub_00000001403E7730(Object_1403E7730* pArg1)
{
    int nLocal1 = 0;
    sub_00000001403E8B60(sub_0000000140352C00(&pArg1->n00, &nLocal1));
}
