// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmResourceBarrier;
struct Object_1433C1120_1;
struct Object_14338B950;
struct Object_14338B950_1;
struct Object_14338B950
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14338B950_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F820(void*, void*, unsigned char, unsigned char, int);   // 0x000000014339F820
// iblis: differs the object is seen here through a placeholder type of this unit
void pmInsertResourceBarrier(Object_1433C1120_1*, pmResourceBarrier*);   // 0x00000001433C0AE0

// 0x000000014338B950
void sub_000000014338B950(Object_14338B950* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5)
{
    Object_14338B950_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n38), (pmResourceBarrier*)sub_000000014339F820(&tLocal1, pArg2, nArg3, nArg4, nArg5));
}
