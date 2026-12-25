// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CDE300;
struct Object_143CDE300_1;
struct Object_143CD6DC0;
struct Object_143CD6DC0
{
    long long _unk0x00[2];
};

void sub_0000000140FB0F30(void*);   // 0x0000000140FB0F30
void* sub_0000000143CD54B0(void*, void*);   // 0x0000000143CD54B0
void sub_0000000143CDE300(Object_143CDE300*, Object_143CDE300_1*);   // 0x0000000143CDE300

// 0x0000000143CD6DC0
void* sub_0000000143CD6DC0(void* pArg1, void* pArg2)
{
    Object_143CD6DC0 tLocal2;
    void* pLocal1 = sub_0000000143CD54B0(&tLocal2, pArg2);
    sub_0000000143CDE300((Object_143CDE300*)pLocal1, (Object_143CDE300_1*)pArg1);
    sub_0000000140FB0F30(&tLocal2);
    return pArg1;
}
