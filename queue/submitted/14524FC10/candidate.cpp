// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515EF10;
struct Object_14524FC10;
struct Object_14524FC10
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10

// 0x000000014524FC10
void* sub_000000014524FC10(void* pArg1, void* pArg2)
{
    Object_14524FC10 tLocal2;
    void* pLocal1 = sub_00000001403BD140(pArg1, sub_000000014515EF10((Object_14515EF10*)pArg2, &tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pLocal1;
}
