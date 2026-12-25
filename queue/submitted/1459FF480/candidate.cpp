// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141444510;
struct Object_1459F78C0;
struct Object_1459F78C0_1;
struct Table_141443230;
struct mp_int;
struct Object_1459FF480;
struct Object_1459FF480
{
    void* _unk0x00[3];
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F71D0(void*);   // 0x00000001459F71D0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001459F78C0(Object_1459F78C0_1*, Object_1459F78C0*, mp_int*);   // 0x00000001459F78C0
int sub_00000001459FF650(IntArray_141444510*, int);   // 0x00000001459FF650

// 0x00000001459FF480
int sub_00000001459FF480(void* pArg1, void* pArg2)
{
    Object_1459FF480 tLocal2;
    int nLocal1 = sub_00000001459F4340((Table_141443230*)(&tLocal2));
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = sub_00000001459FF650((IntArray_141444510*)(&tLocal2), sub_00000001459F71D0(pArg1));
    if (nLocal1)
    {
    }
    else
    {
    {
        nLocal1 = sub_00000001459F78C0((Object_1459F78C0_1*)(&tLocal2), (Object_1459F78C0*)pArg1, (mp_int*)pArg2);
    }
    }
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal2));
    return nLocal1;
}
