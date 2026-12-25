// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_143504120;
struct Object_143504120_1;
struct Object_143504120_2;
struct Object_143504120
{
    long long _unk0x00[24];
};
struct Object_143504120_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143504120_2
{
    void* _unk0x00[3];
};

void* c_str(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001434DEE10(void*, void*);   // 0x00000001434DEE10
bool sub_00000001437906D0(void*);   // 0x00000001437906D0

struct Value_143504120_1
{
    ~Value_143504120_1();   // 0x0000000140366EE0
    long long _unk0x00[24];
};
Value_143504120_1 sub_0000000140426320(void*);   // 0x0000000140426320
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143504120
int sub_0000000143504120(Object_143504120_1* pArg1, void* pArg2)
{
    Value_143504120_1 tLocal2 = sub_0000000140426320(&pArg1->n08);
    Object_143504120_2 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_00000001434DEE10(&tLocal2, Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg2));
    unsigned char nLocal5 = (unsigned char)sub_00000001437906D0(c_str(&tLocal2));
    return nLocal5 != 0;
}
