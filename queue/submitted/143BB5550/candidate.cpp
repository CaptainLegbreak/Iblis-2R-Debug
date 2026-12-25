// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BB5550;
struct Object_143BB5550;
struct Object_143BB5550_2;
struct Object_143BB5550_3;
struct Object_143BB5550
{
    char _unk0x00[0x42];
};
struct Object_143BB5550_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143BB5550_3
{
    long long _unk0x00[16];
};

extern int g_000000014B12A3E8;   // 0x000000014B12A3E8
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
extern "C" void free(void*);
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_0000000143BB4F20(void*, int, int, void*, void*);   // 0x0000000143BB4F20

// 0x0000000143BB5550
int sub_0000000143BB5550(Object_143BB5550_2* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    if (nArg3 <= 0 || nArg2 <= 0 || !pArg5)
    {
        return 0;
    }
    else
    {
        void* pLocal1 = sub_0000000143AE6080((long long)(nArg2 << 2));
        Object_143BB5550 tLocal2;
        tLocal2 = *(Object_143BB5550*)(void*)"#?RADIANCE\n# Written by stb_image_write.h\nFORMAT=32-bit_rle_rgbe\n";
        ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, &tLocal2, 65);
        Object_143BB5550_3 tLocal4;
        int nLocal3 = sub_0000000140367BA0(&tLocal4, (void*)"EXPOSURE=          1.0000000000000\n\n-Y %d +X %d\n", nArg3, nArg2);
        ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, &tLocal4, nLocal3);
        int nLocal5 = 0;
        for (; nLocal5 < nArg3; ++nLocal5)
        {
            sub_0000000143BB4F20(pArg1, nArg2, nArg4, pLocal1, (int*)pArg5 + (nArg4 * nArg2 * (g_000000014B12A3E8 ? nArg3 - 1 - nLocal5 : nLocal5) * nArg2));
        }
        free(pLocal1);
        return 1;
    }
}
