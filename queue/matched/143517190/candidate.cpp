// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143517190;
struct Object_143517190_1;
struct Object_143517190_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143517190
{
    void* _unk0x00[3];
};

void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0

// 0x0000000143517190
void sub_0000000143517190(Object_143517190_1* pArg1, long long nArg2)
{
    if (nArg2 == 0)
        return;
    Object_143517190 tLocal1;
    tLocal1 = *(Object_143517190*)sub_00000001435190A0(&pArg1->n38, (void*)nArg2);
    memcpy(sub_00000001435190A0(&pArg1->n38, (void*)1), sub_00000001435190A0(&pArg1->n38, nullptr), nArg2 * 24);
    *(Object_143517190*)sub_00000001435190A0(&pArg1->n38, nullptr) = tLocal1;
}
