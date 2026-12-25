// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D0360;
struct Object_1457D0360_1;
struct Object_1457D0360_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};
struct Object_1457D0360
{
    void* _unk0x00[2];
};

bool sub_0000000143D09470(void*, void*);   // 0x0000000143D09470
void* sub_00000001457CBE70(void*, void*);   // 0x00000001457CBE70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457D0360
bool sub_00000001457D0360(Object_1457D0360_1* pArg1)
{
    Object_1457D0360 tLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    return pArg1->n10 > 0 && (pLocal3 = pArg1->p08, (pLocal2 = *(void**)(pLocal4 = pArg1->p00, sub_00000001457CBE70(pLocal4, &tLocal1)), sub_0000000143D09470(pLocal2, pLocal3)));
}
