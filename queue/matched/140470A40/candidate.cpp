// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476200;
struct Object_140481260;
struct Object_140481260_1;
struct Object_140470A40;
struct Object_140470A40
{
    long long _unk0x00[10];
};

void* sub_0000000140472AF0(void*);   // 0x0000000140472AF0
void* sub_0000000140476200(Object_140476200*, void*);   // 0x0000000140476200
void sub_0000000140477310(void*);   // 0x0000000140477310
void sub_0000000140481260(Object_140481260*, Object_140481260_1*);   // 0x0000000140481260

// 0x0000000140470A40
void* sub_0000000140470A40(void* pArg1, void* pArg2)
{
    Object_140470A40 tLocal2;
    void* pLocal1 = sub_0000000140476200((Object_140476200*)(&tLocal2), sub_0000000140472AF0(pArg2));
    sub_0000000140481260((Object_140481260*)pLocal1, (Object_140481260_1*)pArg1);
    sub_0000000140477310(&tLocal2);
    return pArg1;
}
