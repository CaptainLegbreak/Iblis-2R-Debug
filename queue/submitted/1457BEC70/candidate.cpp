// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BEC70;
struct Object_1457BEC70
{
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
};

void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
void* sub_00000001457F7960(void*, void*);   // 0x00000001457F7960
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457BEC70
bool sub_00000001457BEC70(Object_1457BEC70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001457AA4E0(pArg2);
    void* pLocal2;
    unsigned long long nLocal3 = pArg1->n08 - *(long long*)sub_00000001457F7960(pLocal1, &pLocal2);
    return nLocal3 > pArg1->n00;
}
