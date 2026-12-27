// The code of 0x000000014338B950 with other addresses and constants; the names are placeholders.
struct Object_1433C0AE0_1;
struct Object_1433C1120_1;
struct Object_14338BA50;
struct Object_14338BA50_1;
struct Object_14338BA50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14338BA50_1
{
    void* _unk0x00[3];
};

void* sub_000000014339F820(void*, void*, unsigned char, unsigned char, int);   // 0x000000014339F820
// iblis: differs the object is seen here through a placeholder type of this unit
void pmInsertResourceBarrier(Object_1433C1120_1*, Object_1433C0AE0_1*);   // 0x00000001433C0AE0

// 0x000000014338BA50
void sub_000000014338BA50(Object_14338BA50* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5)
{
    Object_14338BA50_1 tLocal1 = {};
    pmInsertResourceBarrier((Object_1433C1120_1*)(&pArg1->n18), (Object_1433C0AE0_1*)sub_000000014339F820(&tLocal1, pArg2, nArg3, nArg4, nArg5));
}
