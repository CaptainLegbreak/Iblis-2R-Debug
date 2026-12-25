// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14103EA10;
struct Object_14103EA10_1;
struct Object_14103EA10
{
    long long _unk0x00[24];
};
struct Object_14103EA10_1
{
    long long _unk0x00[2];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000142FD58E0(void*, void*);   // 0x0000000142FD58E0

// 0x000000014103EA10
void* sub_000000014103EA10(void* pArg1, void* pArg2)
{
    Object_14103EA10_1 tLocal2;
    Object_14103EA10 tLocal1;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&tLocal2));
    sub_0000000142FD58E0(pArg1, sub_000000014033DC20(&tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
