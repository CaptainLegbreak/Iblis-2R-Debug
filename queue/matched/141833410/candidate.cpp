
struct Object_141833410;
struct Object_141833410_1;
struct Object_141833410_2;
struct Object_141833410
{
    long long a00[0x100 / 8];
    void* p100;                         // 0x100
    int n108;                           // 0x108
    int n10C;                           // 0x10C
};
struct Object_141833410_1
{
    long long _unk0x00[1];
};
struct Object_141833410_2
{
    void* p00;                          // 0x00
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141833410
void sub_0000000141833410(Object_141833410* pArg1, Object_141833410_2* pArg2)
{
    if (pArg1->n10C == pArg1->n108)
    {
        pArg1->n108 <<= 1;
        void* pLocal1 = sub_00000001417D4D50((int)((long long)pArg1->n108 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmFixtureId,32>::PushBack");
        memcpy(pLocal1, pArg1->p100, (long long)pArg1->n10C << 3);
        if (pArg1->p100 != pArg1->a00)
        {
            FreeMemory_140727C50(pArg1->p100);
        }
        pArg1->p100 = pLocal1;
    }
    *(Object_141833410_1*)&((long long*)pArg1->p100)[pArg1->n10C] = *(Object_141833410_1*)&pArg2->p00;
    ++pArg1->n10C;
}
