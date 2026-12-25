// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535E090_2;
struct Object_14535E720;
struct Object_14535E7C0;
struct Object_14535E7C0_1;
struct Object_14535E030;
struct Object_14535E030
{
    void* _unk0x00[7];
};

void* sub_000000014535E090(Object_14535E090_2*, long long*, void*);   // 0x000000014535E090
void sub_000000014535E470(void*, int);   // 0x000000014535E470
void* sub_000000014535E720(Object_14535E720*, void*);   // 0x000000014535E720
bool sub_000000014535E7C0(Object_14535E7C0*, Object_14535E7C0_1*);   // 0x000000014535E7C0

// 0x000000014535E030
void sub_000000014535E030(void* pArg1)
{
    Object_14535E030 tLocal1;
    sub_000000014535E720((Object_14535E720*)pArg1, &tLocal1);
    unsigned char nLocal2;
    sub_000000014535E090((Object_14535E090_2*)pArg1, (long long*)(&nLocal2), &tLocal1);
    sub_000000014535E7C0((Object_14535E7C0*)pArg1, (Object_14535E7C0_1*)(&tLocal1));
    if (nLocal2)
    {
        int nLocal3;
        sub_000000014535E470(pArg1, nLocal3);
    }
}
