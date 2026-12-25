// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141566270;
struct Object_141566270_1;
struct Object_141566270
{
    void* _unk0x00[2];
};
struct Object_141566270_1
{
};

void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_000000014155CF10();   // 0x000000014155CF10
void sub_000000014156FAF0(void*, void*, void*, int, unsigned char);   // 0x000000014156FAF0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x0000000141566270
void sub_0000000141566270()
{
    if (!sub_000000014155CF10())
    {
        return;
    }
    Object_141566270_1 tLocal3 = {};
    void* pLocal1 = sub_0000000141974FF0();
    Object_141566270 tLocal2;
    sub_000000014156FAF0(pLocal1, &tLocal2, &tLocal3, 1, 1);
    sub_0000000140356950(&tLocal2);
}
