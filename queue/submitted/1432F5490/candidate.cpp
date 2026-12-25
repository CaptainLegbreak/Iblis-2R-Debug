// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F5490;
struct Object_1432F5490
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001432F5490
void sub_00000001432F5490(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1432F5490* pLocal1 = (Object_1432F5490*)pArg2;
    sub_00000001432F6C30(pArg1, pLocal1->p10, pArg3);
}
