// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A41F40;
struct Object_145A52E10;
struct Object_145A52E10_1;
struct Object_145A52E10
{
    long long _unk0x00[5];
};
struct Object_145A52E10_1
{
    void* _unk0x00[3];
};

void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
bool sub_0000000145A52ED0(void*, void*, void*);   // 0x0000000145A52ED0
void* sub_0000000145A53BD0(void*);   // 0x0000000145A53BD0

struct Value_145A52E10_1
{
    ~Value_145A52E10_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
struct Value_145A52E10_2
{
    ~Value_145A52E10_2();   // 0x0000000145A42340
    void* _unk0x00[3];
};
Value_145A52E10_1 sub_0000000140885C30();   // 0x0000000140885C30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A52E10_2 sub_0000000145A41F40(void*);   // 0x0000000145A41F40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145A52E10
unsigned char sub_0000000145A52E10(void* pArg1, void* pArg2)
{
    Value_145A52E10_1 tLocal1 = sub_0000000140885C30();
    if (!sub_0000000145A52ED0(pArg1, pArg2, &tLocal1))
    {
        return 0;
    }
    {
    Value_145A52E10_2 tLocal3 = sub_0000000145A41F40(&tLocal1);
    sub_0000000145A424A0(sub_0000000145A53BD0(pArg1), &tLocal3);
    }
    return 1;
}
