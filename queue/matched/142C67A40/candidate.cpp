// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140845CF0;
struct Object_142C98190;
struct Object_142C98190_1;
struct Object_142CA2090_1;
struct Object_142C67A40;
struct Object_142C67A40
{
    long long _unk0x00[90];
};

struct Object_142CA2090_5
{
    Object_142CA2090_5(Object_142CA2090_1*);   // 0x0000000142CA2090
    void* _unk0x00[1];
};
void* sub_0000000142C59D90(void*);   // 0x0000000142C59D90
void* sub_0000000142C98190(Object_142C98190*, Object_142C98190_1*);   // 0x0000000142C98190
void sub_0000000142CA0EB0(Object_140845CF0*);   // 0x0000000142CA0EB0

// 0x0000000142C67A40
void sub_0000000142C67A40(void* pArg1, void* pArg2)
{
    Object_142C67A40 tLocal1;
    sub_0000000142C98190((Object_142C98190*)(&tLocal1), (Object_142C98190_1*)sub_0000000142C59D90(pArg1));
    ((Object_142CA2090_5*)pArg1)->Object_142CA2090_5::Object_142CA2090_5((Object_142CA2090_1*)sub_0000000142C59D90(pArg2));
    ((Object_142CA2090_5*)pArg2)->Object_142CA2090_5::Object_142CA2090_5((Object_142CA2090_1*)sub_0000000142C59D90(&tLocal1));
    sub_0000000142CA0EB0((Object_140845CF0*)(&tLocal1));
}
