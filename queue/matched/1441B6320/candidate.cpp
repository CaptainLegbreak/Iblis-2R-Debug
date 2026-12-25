// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B6320;
struct Object_1441B6320
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001441B61A0(void*);   // 0x00000001441B61A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B6320
int sub_00000001441B6320(Object_1441B6320* pArg1, int nArg2)
{
    if (sub_00000001441B61A0(pArg1))
        return -1;
    if (pArg1->n0C + nArg2 > pArg1->n08)
        return -1;
    pArg1->n0C += nArg2;
    return 0;
}
