// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E58D0;
struct Object_1405E58D0_1;
struct Object_1405EE2F0;
struct Object_1405E58D0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E58D0
{
    char _unk0x00[0xC20];
    unsigned char nC20;                     // 0xC20
};
struct Object_1405EE2F0
{
    void* operator[](void*);   // 0x00000001405EE2F0
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001405E58D0
void* sub_00000001405E58D0(Object_1405E58D0* pArg1, int nArg2)
{
    Object_1405EE2F0* pLocal1 = (Object_1405EE2F0*)(&pArg1->nC20);
    int nLocal2 = ((Object_1405E58D0_1*)pLocal1->operator[]((void*)(long long)nArg2))->n04;
    Object_1405EE2F0* pLocal3 = (Object_1405EE2F0*)(&pArg1->nC20);
    int nLocal4 = *(int*)pLocal3->operator[]((void*)(long long)nArg2);
    return sub_000000014039C750(nLocal4, nLocal2);
}
