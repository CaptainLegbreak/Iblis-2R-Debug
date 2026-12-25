// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A44D50;
struct Object_145A44DA0;
struct Object_145A59E50;
struct Object_145A59E50_1;
struct Object_145A59E50_2;
struct Object_145A59E50_3;
struct Object_145A59E50_4;
struct Object_145A59E50_5;
struct Object_145A59E50
{
    void* _unk0x00[5];
};
struct Object_145A59E50_1
{
    void* _unk0x00[5];
};
struct Object_145A59E50_2
{
    void* _unk0x00[5];
};
struct Object_145A59E50_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145A59E50_4
{
    long long _unk0x00[5];
};
struct Object_145A59E50_5
{
    void* _unk0x00[5];
};

void* sub_0000000143834730(void*, void*);   // 0x0000000143834730
void* sub_00000001458A5700(void*, void*);   // 0x00000001458A5700
bool sub_0000000145A44D50(Object_145A44D50*, int);   // 0x0000000145A44D50

struct Value_145A59E50_1
{
    ~Value_145A59E50_1();   // 0x0000000140886B70
    char _unk0x00[0x28];
};
struct Value_145A59E50_2
{
    ~Value_145A59E50_2();   // 0x0000000140886B70
    char _unk0x00[0x28];
};
struct Value_145A59E50_3
{
    ~Value_145A59E50_3();   // 0x0000000140886B70
    char _unk0x00[0x28];
};
Value_145A59E50_1 sub_000000014587E5B0(void*, void*);   // 0x000000014587E5B0
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A59E50_2 sub_0000000145A5A0B0(void*);   // 0x0000000145A5A0B0
struct Owner_145A59E50_145A44DA0
{
    Value_145A59E50_3 sub_0000000145A44DA0(int);   // 0x0000000145A44DA0
};

// 0x0000000145A59E50
void sub_0000000145A59E50(Object_145A59E50_3* pArg1, void* pArg2)
{
    if (sub_0000000145A44D50((Object_145A44D50*)pArg2, 1))
    {
        sub_0000000143834730(&pArg1->n28, (void*)&(const Value_145A59E50_1&)sub_000000014587E5B0((void*)" ", (void*)&(const Value_145A59E50_2&)sub_0000000145A5A0B0((void*)&(const Value_145A59E50_3&)((Owner_145A59E50_145A44DA0*)(pArg2))->sub_0000000145A44DA0(1))));
    }
    if (sub_0000000145A44D50((Object_145A44D50*)pArg2, 2))
    {
        sub_00000001458A5700(&pArg1->n28, (void*)"\n");
        sub_0000000143834730(&pArg1->n28, (void*)&(const Value_145A59E50_2&)sub_0000000145A5A0B0((void*)&(const Value_145A59E50_3&)((Owner_145A59E50_145A44DA0*)(pArg2))->sub_0000000145A44DA0(2)));
        sub_00000001458A5700(&pArg1->n28, (void*)"\n");
    }
}
