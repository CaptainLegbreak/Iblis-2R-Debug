// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmResourceBarrier;
struct Object_1433C1120_1;
struct Object_1433A3390;
struct Object_1433A3390_1;
struct Object_1433A3390
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1433A3390_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F500(void*, void*);   // 0x000000014339F500
// iblis: differs the types here are placeholders, and the code is the same
void pmInsertResourceBarrier(Object_1433C1120_1*, pmResourceBarrier*);   // 0x00000001433C0AE0

// 0x00000001433A3390
void sub_00000001433A3390(Object_1433A3390* pArg1, void* texture)
{
    Object_1433A3390_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n18), (pmResourceBarrier*)sub_000000014339F500(&tLocal1, texture));
}
