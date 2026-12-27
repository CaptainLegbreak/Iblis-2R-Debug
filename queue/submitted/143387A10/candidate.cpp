// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmResourceBarrier;
struct Object_1433C1120_1;
struct Object_143387A10;
struct Object_143387A10_1;
struct Object_143387A10
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143387A10_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F300(void*, void*, void*);   // 0x000000014339F300
// iblis: differs the types here are placeholders, and the code is the same
void pmInsertResourceBarrier(Object_1433C1120_1*, pmResourceBarrier*);   // 0x00000001433C0AE0

// 0x0000000143387A10
void sub_0000000143387A10(Object_143387A10* pArg1, void* pArg2, void* pArg3)
{
    Object_143387A10_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n18), (pmResourceBarrier*)sub_000000014339F300(&tLocal1, pArg2, pArg3));
}
