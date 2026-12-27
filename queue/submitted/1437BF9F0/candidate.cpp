// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BF9F0;
struct Object_1437BF9F0_1;
struct Object_1437BF9F0
{
    void* p00;                          // 0x00
};
struct Object_1437BF9F0_1
{
    void* p00;                          // 0x00
};

void* mulShift(void*, void**, int);   // 0x00000001437BF940

// 0x00000001437BF9F0
void* mulShiftAll(void* m, void* mul, int j, Object_1437BF9F0* vp, Object_1437BF9F0_1* vm, unsigned int mmShift)
{
    vp->p00 = mulShift((void*)((long long)m * 4 + 2), (void**)mul, j);
    vm->p00 = mulShift((void*)((long long)m * 4 - 1 - (unsigned long long)mmShift), (void**)mul, j);
    return mulShift((void*)((long long)m << 2), (void**)mul, j);
}
