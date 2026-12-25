// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A13030;
struct Object_144823460;
struct Object_144823460_1;
struct Object_144823460_2;
struct Object_144823460_3;
struct Object_144823460
{
    void* _unk0x00[22];
};
struct Object_144823460_1
{
    long long _unk0x00[5];
};
struct Object_144823460_2
{
    long long _unk0x00[5];
};
struct Object_144823460_3
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001448244B0(void*, void*, void*, int, void*, void*);   // 0x00000001448244B0
int sub_0000000144824A60();   // 0x0000000144824A60
void sub_0000000144825FF0(void*, void*);   // 0x0000000144825FF0
void* sub_0000000144829330(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144829330
void* sub_000000014482A550(void*);   // 0x000000014482A550
void* sub_000000014482A560(void*);   // 0x000000014482A560
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144823460
int sub_0000000144823460(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000144824A60();
    Object_144823460 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_000000014482A560(pArg3);
    void* pLocal5 = sub_000000014482A550(pArg4);
    Object_144823460_1 tLocal7;
    void* pLocal6 = InlineString16(&tLocal7);
    Object_144823460_2 tLocal9;
    unsigned char nLocal10;
    void* pLocal8 = String_143E5C680(&tLocal9, pArg2, (unsigned long long)Allocator_143E5C680(&nLocal10));
    void* pLocal11 = pArg1;
    void* pLocal12 = (void*)sub_00000001448244B0;
    Object_144823460_3 tLocal13;
    sub_0000000144825FF0(&tLocal13.a08, sub_0000000144829330(pLocal2, &pLocal12, &pLocal11, pLocal8, pLocal6, &nLocal1, pLocal5, pLocal4));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal13.a08);
    ((sub_0000000140064930_Slot*)(&tLocal13.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal7));
    return nLocal1;
}
