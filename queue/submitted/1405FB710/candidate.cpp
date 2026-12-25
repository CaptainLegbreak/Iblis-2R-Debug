// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1405FB710;
struct Object_1405FB710_1;
struct Object_1405FB710_2;
struct Object_1405FB710_3;
struct Object_1405FB710_4;
struct Object_1405FB710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405FB710_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1405FB710_2
{
    Object_1405FB710_1* p00;            // 0x00
};
struct Object_1405FB710_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1405FB710_4
{
    Object_1405FB710_3* p00;            // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001405FB710
void TEXT_FreeTextLines(void* pArg1)
{
    Object_1405FB710* pLocal1 = (Object_1405FB710*)pArg1;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        Object_1405FB710_2* pLocal3 = (Object_1405FB710_2*)FOG_GetAllocator();
        void* pLocal4 = pLocal3->p00->p20;
        void* pLocal5 = pLocal1->p00;
        ((void (*)(void*, void*))pLocal4)(pLocal3, pLocal5);
        Object_1405FB710_4* pLocal6 = (Object_1405FB710_4*)FOG_GetAllocator();
        void* pLocal7 = pLocal6->p00->p20;
        ((void (*)(void*, void*))pLocal7)(pLocal6, pLocal1);
        pLocal1 = (Object_1405FB710*)pLocal2;
    }
}
