// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143517260;
struct Object_143517260_1;
struct Object_143517260_2;
struct Object_143517260_2
{
    void* _unk0x00[3];
};
struct Object_143517260_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143517260
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143517260
void sub_0000000143517260(Object_143517260* pArg1, Object_143517260_1* pArg2)
{
    long long nLocal1 = (long long)sub_0000000143519E20(&pArg1->n38);
    if ((long long)pArg2 == nLocal1 - 1)
        return;
    Object_143517260_2 tLocal2;
    tLocal2 = *(Object_143517260_2*)sub_00000001435190A0(&pArg1->n38, pArg2);
    memcpy(sub_00000001435190A0(&pArg1->n38, pArg2), sub_00000001435190A0(&pArg1->n38, &pArg2->n01), (nLocal1 - (long long)(&pArg2->n01)) * 24);
    *(Object_143517260_2*)sub_00000001435190A0(&pArg1->n38, (void*)(nLocal1 - 1)) = tLocal2;
}
