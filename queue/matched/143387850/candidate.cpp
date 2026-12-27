// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmResourceBarrier;
struct Object_1433C1120_1;
struct Object_143387850;
struct Object_143387850_1;
struct Object_143387850
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143387850_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F300(void*, void*, void*);   // 0x000000014339F300
// iblis: differs the object is seen here through a placeholder type of this unit
void pmInsertResourceBarrier(Object_1433C1120_1*, pmResourceBarrier*);   // 0x00000001433C0AE0

// 0x0000000143387850
void sub_0000000143387850(Object_143387850* pArg1, void* pArg2, void* pArg3)
{
    Object_143387850_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n38), (pmResourceBarrier*)sub_000000014339F300(&tLocal1, pArg2, pArg3));
}
