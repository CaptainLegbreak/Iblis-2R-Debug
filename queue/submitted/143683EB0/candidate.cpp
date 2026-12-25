// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143683EB0;
struct Object_143683EB0_1;
struct Object_143683EB0_2;
struct Object_143683EB0_2
{
    char _unk0x00[0x80];
};
struct Object_143683EB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143683EB0
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
};

int sub_0000000143684CB0(void*, void*, void*, void*);   // 0x0000000143684CB0
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
void* sub_00000001436A8EF0(void*, void*, void*);   // 0x00000001436A8EF0

// 0x0000000143683EB0
void* sub_0000000143683EB0(Object_143683EB0* pArg1, void* pArg2, Object_143683EB0_1* pArg3, void* pArg4)
{
    void* pLocal1 = nullptr;
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 5, 2);
    if (pArg3)
    {
        Object_143683EB0_2 tLocal2;
        sub_0000000143684CB0(pArg2, &tLocal2, (void*)128, pArg4);
        pLocal1 = sub_00000001436A8EF0(&pArg3->n00, &tLocal2, (void*)strlen((const char*)(&tLocal2)));
    }
    return pLocal1;
}
