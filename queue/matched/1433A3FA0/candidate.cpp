// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433A3FA0;
struct Object_1433A3FA0_1;
struct Object_1433A3FA0_2;
struct Object_1433A3FA0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
};
struct Object_1433A3FA0_1
{
    char _unk0x00[0x10];
    E8 n10;                             // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_1433A3FA0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Interface_1433A3FA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*, int, int, int, void*, void*);
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433A3FA0
bool sub_00000001433A3FA0(Object_1433A3FA0* pArg1, void* queryPool, int index, int count, void* dstBuffer, unsigned int nArg6)
{
    Object_1433A3FA0_1* pool = (Object_1433A3FA0_1*)queryPool;
    Object_1433A3FA0_2* buffer = (Object_1433A3FA0_2*)dstBuffer;
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    if (pool->n10 != E8())
    {
        index <<= 1;
        count <<= 1;
    }
    ((Interface_1433A3FA0*)pArg1->p10)->vf54(pool->p18, pool->n14, index, count, buffer->p10, (void*)(unsigned long long)nArg6);
    return sub_0000000143365E10(pArg1->p38, buffer->p68);
}
