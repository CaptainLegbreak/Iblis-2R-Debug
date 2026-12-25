// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D25E0;
struct Object_1434DFC60;
struct Object_1434D1640;
struct Object_1434D1640_1;
struct Object_1434D1640
{
    void* _unk0x00[2];
};
struct Object_1434D1640_1
{
    long long _unk0x00[26];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001434DFC60(Object_1434DFC60*);   // 0x00000001434DFC60

struct Value_1434D1640_1
{
    ~Value_1434D1640_1();   // 0x00000001434DBD50
    long long _unk0x00[26];
};
Value_1434D1640_1 sub_00000001434D25E0(Object_140384120_1*, int);   // 0x00000001434D25E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434D1640
bool sub_00000001434D1640(void* pArg1, int nArg2)
{
    Object_1434D1640 tLocal2;
    void* pLocal1 = &tLocal2;
    Value_1434D1640_1 tLocal3 = sub_00000001434D25E0((Object_140384120_1*)Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg1), nArg2);
    return sub_00000001434DFC60((Object_1434DFC60*)(&tLocal3));
}
