// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459FAB30;
struct Object_1459FAB30;
struct Object_1459FAB30
{
    void* _unk0x00[3];
};


// 0x00000001459FAB30
void sub_00000001459FAB30(void* pArg1, void* pArg2)
{
    Object_1459FAB30 tLocal1;
    tLocal1 = *(Object_1459FAB30*)pArg1;
    *(Object_1459FAB30*)pArg1 = *(Object_1459FAB30*)pArg2;
    *(Object_1459FAB30*)pArg2 = tLocal1;
}
