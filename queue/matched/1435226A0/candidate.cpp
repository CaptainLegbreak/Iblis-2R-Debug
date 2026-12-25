// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435287D0;
struct Object_1435226A0;
struct Object_1435226A0
{
    int n00;                            // 0x00
};

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
// iblis: differs the result is used here

// 0x00000001435226A0
int sub_00000001435226A0(void* pArg1, int nArg2)
{
    ((Object_1435226A0*)sub_0000000143526B90(pArg1, 0))->n00 = nArg2;
    return sub_00000001435287D0((Object_1435287D0*)pArg1, 1);
}
