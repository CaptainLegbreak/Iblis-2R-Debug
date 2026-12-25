// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143623EE0;
struct Object_143623EE0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
};

int sub_0000000142D88850(void*, void*, int);   // 0x0000000142D88850
void sub_00000001437ADDD0(void*);   // 0x00000001437ADDD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143623EE0
void sub_0000000143623EE0(Object_143623EE0* pArg1)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = sub_0000000142D88850(&pArg1->nE0, &nLocal1, 0);
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_00000001437ADDD0(&pArg1->nD8);
    }
}
