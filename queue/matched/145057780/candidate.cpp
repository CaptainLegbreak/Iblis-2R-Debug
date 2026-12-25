// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145057780;
struct Object_145057780
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001450D81E0(void*, void*);   // 0x00000001450D81E0

// 0x0000000145057780
void sub_0000000145057780(void* pArg1, void* pArg2)
{
    Object_145057780 tLocal1;
    sub_00000001403BD140(pArg1, sub_00000001450D81E0(pArg2, &tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
