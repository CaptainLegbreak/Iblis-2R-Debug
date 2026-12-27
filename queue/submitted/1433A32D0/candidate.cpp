// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmResourceBarrier;
struct Object_1433C1120_1;
struct Object_1433A32D0;
struct Object_1433A32D0_1;
struct Object_1433A32D0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1433A32D0_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F500(void*, void*);   // 0x000000014339F500
// iblis: differs the types here are placeholders, and the code is the same
void pmInsertResourceBarrier(Object_1433C1120_1*, pmResourceBarrier*);   // 0x00000001433C0AE0

// 0x00000001433A32D0
void sub_00000001433A32D0(Object_1433A32D0* pArg1, void* buffer)
{
    Object_1433A32D0_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n38), (pmResourceBarrier*)sub_000000014339F500(&tLocal1, buffer));
}
