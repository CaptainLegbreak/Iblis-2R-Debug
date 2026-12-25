// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435D22D0;
struct Object_1435D22D0_1;
struct Object_1435D2270;
struct Object_1435D2270
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
};

unsigned char sub_00000001435D22D0(Object_1435D22D0*, long long, Object_1435D22D0_1*);   // 0x00000001435D22D0
void sub_00000001435D2850(void*);   // 0x00000001435D2850
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001435D2270
int sub_00000001435D2270(void* pArg1, unsigned int nArg2)
{
    Object_1435D2270 tLocal1;
    sub_00000001435D2850(&tLocal1);
    E8 nLocal2 = (E8)sub_00000001435D22D0((Object_1435D22D0*)pArg1, (unsigned long long)nArg2, (Object_1435D22D0_1*)(&tLocal1));
    return nLocal2 == E8() ? tLocal1.n30 : 0;
}
