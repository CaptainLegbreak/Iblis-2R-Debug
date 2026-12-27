// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EDFC0;
struct Object_1437EDFC0_1;
struct Object_1437EDFC0
{
    long long _unk0x00[34];
};
struct Object_1437EDFC0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern int g_0000000148277310;   // 0x0000000148277310
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sub_00000001437E99C0(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sub_00000001437EB2E0(void*);   // 0x00000001437EB2E0

// 0x00000001437EDFC0
void sub_00000001437EDFC0(Object_1437EDFC0_1* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 100; ++nLocal1)
    {
        if (nLocal1 >= nArg3)
        {
            int nLocal4;
            Object_1437EDFC0 tLocal2;
            int nLocal3;
            sub_00000001437E99C0(*(long long*)((char*)pArg2 + (long long)g_0000000148277310), &tLocal2, 260, &nLocal3, &nLocal4);
            void* pLocal5 = sub_00000001437042F0(&tLocal2);
            ((void (*)(void*, void*, void*, void*))pArg1->p00)(pArg1->p08, (void*)"DBG-ADDR<%016llX>(\"%s\")", (void*)(*(long long*)((char*)pArg2 + (long long)g_0000000148277310)), pLocal5);
        }
        if (!sub_00000001437EB2E0(pArg2))
        {
            break;
        }
    }
}
