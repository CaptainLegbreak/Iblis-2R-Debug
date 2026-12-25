
struct Object_14187F040;
struct Object_14187F040_1;
struct Object_14187F040_2;
struct Object_14187F040
{
    long long a00[0x800 / 8];
    void* p800;                         // 0x800
    int n808;                           // 0x808
    int n80C;                           // 0x80C
};
struct Object_14187F040_1
{
    long long _unk0x00[1];
};
struct Object_14187F040_2
{
    void* p00;                          // 0x00
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014187F040
void sub_000000014187F040(Object_14187F040* pArg1, Object_14187F040_2* pArg2)
{
    if (pArg1->n80C == pArg1->n808)
    {
        pArg1->n808 <<= 1;
        void* pLocal1 = sub_00000001417D4D50((int)((long long)pArg1->n808 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmMeshHeapElement,256>::PushBack");
        memcpy(pLocal1, pArg1->p800, (long long)pArg1->n80C << 3);
        if (pArg1->p800 != pArg1->a00)
        {
            FreeMemory_140727C50(pArg1->p800);
        }
        pArg1->p800 = pLocal1;
    }
    *(Object_14187F040_1*)&((long long*)pArg1->p800)[pArg1->n80C] = *(Object_14187F040_1*)&pArg2->p00;
    ++pArg1->n80C;
}
