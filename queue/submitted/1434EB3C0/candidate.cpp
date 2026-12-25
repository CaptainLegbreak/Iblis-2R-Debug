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
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434EB3C0
void sub_00000001434EB3C0(void* pArg1, void* pArg2)
{
    Object_1434EB3C0 tLocal1;
    sub_00000001434FB670(&tLocal1);
    ((Object_1434EB3C0_1*)sub_00000001434FBCE0(&tLocal1))->p230 = pArg1;
    ((Object_1434EB3C0_1*)sub_00000001434FBCE0(&tLocal1))->p238 = pArg2;
    sub_00000001434FBB50(&tLocal1);
}
