// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1453621D0;
struct Object_1453621D0_1;
struct Object_1453621D0_2;
struct Object_1453621D0
{
    long long _unk0x00[5];
};
struct Object_1453621D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1453621D0_2
{
    unsigned char n00;                  // 0x00
};

struct Object_14047EDF0
{
    void* sub_000000014047EDF0();   // 0x000000014047EDF0
    void* _unk0x00[1];
};
extern char g_0000000149405F6A[];   // 0x0000000149405F6A
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_0000000143776370(void*, unsigned long long);   // 0x0000000143776370
void* sub_0000000145367ED0(void*, void*, void*);   // 0x0000000145367ED0

// 0x00000001453621D0
void* sub_00000001453621D0(void* pArg1, void* pArg2)
{
    Object_1453621D0 tLocal1;
    InlineString16(&tLocal1);
    sub_0000000140480EA0(&tLocal1, (void*)66);
    if (!sub_0000000145367ED0(pArg2, ((Object_14047EDF0*)(&tLocal1))->sub_000000014047EDF0(), &((Object_1453621D0_1*)sub_0000000140363840(&tLocal1))->n00))
    {
        int pLocal3;
        String_143E5C680(pArg1, g_0000000149405F6A, (unsigned long long)Allocator_143E5C680(&pLocal3));
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    sub_0000000140480EA0(&tLocal1, sub_0000000143776370(sub_000000014033DF70(&tLocal1), (unsigned long long)(&((Object_1453621D0_2*)((Object_1453621D0_2*)sub_0000000140363840(&tLocal1)))->n00)));
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
