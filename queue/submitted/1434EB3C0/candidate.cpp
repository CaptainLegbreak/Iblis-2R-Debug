// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434EB3C0;
struct Object_1434EB3C0_1;
struct Object_1434EB3C0
{
    void* _unk0x00[2];
};
struct Object_1434EB3C0_1
{
    char _unk0x00[0x230];
    void* p230;                         // 0x230
    void* p238;                         // 0x238
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434EB3C0
void sub_00000001434EB3C0(void* f, void* opaqueData)
{
    Object_1434EB3C0 glob;
    sub_00000001434FB670(&glob);
    ((Object_1434EB3C0_1*)sub_00000001434FBCE0(&glob))->p230 = f;
    ((Object_1434EB3C0_1*)sub_00000001434FBCE0(&glob))->p238 = opaqueData;
    sub_00000001434FBB50(&glob);
}
