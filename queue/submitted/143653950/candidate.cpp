// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653950;
struct Object_143653950_1;
struct Object_143653950_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143653950
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143633E80(void*, unsigned int);   // 0x0000000143633E80
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143635AA0(void*);   // 0x0000000143635AA0

// 0x0000000143653950
int sub_0000000143653950(Object_143653950* pArg1)
{
    Object_143653950* pLocal1 = pArg1;
    int* pLocal2 = (int*)sub_0000000143633E80(pLocal1, 0);
    Object_143653950* pLocal3 = pArg1;
    Object_143653950_1* pLocal4 = (Object_143653950_1*)sub_0000000143633E80(pLocal3, sub_0000000143635AA0(&pArg1->n00) - 1);
    return pLocal4->n00 + pLocal4->n04 - *pLocal2;
}
