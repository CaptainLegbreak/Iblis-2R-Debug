// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503DAE0;
struct Object_14503DAE0_2;
struct Object_14503ACC0;
struct Object_14503ACC0
{
    void* _unk0x00[2];
};

void sub_000000014503A230(void*, void*);   // 0x000000014503A230
void* sub_000000014503DAE0(Object_14503DAE0*, Object_14503DAE0_2*, int);   // 0x000000014503DAE0

// 0x000000014503ACC0
void sub_000000014503ACC0(void* pArg1, void* pArg2)
{
    Object_14503ACC0 tLocal1;
    sub_000000014503A230(pArg1, sub_000000014503DAE0((Object_14503DAE0*)(&tLocal1), (Object_14503DAE0_2*)pArg2, 6));
}
