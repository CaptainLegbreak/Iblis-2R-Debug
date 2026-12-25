// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143ED4B40;
struct Object_143ED4B40_1;
struct Object_143ED4B40_2;
struct Object_143ED4B40_3;
struct Object_143ED4B40
{
    long long _unk0x00[5];
};
struct Object_143ED4B40_1
{
    long long _unk0x00[2];
};
struct Object_143ED4B40_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143ED4B40_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

extern char g_00000001489B18CF[];   // 0x00000001489B18CF
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000140861D70(void*, void*);   // 0x0000000140861D70
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000143ED4B40
void sub_0000000143ED4B40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143ED4B40 tLocal1;
    sub_0000000140861D70(&tLocal1, pArg3);
    Object_143ED4B40_3 tLocal3;
    Object_143ED4B40_2 tLocal2;
    *(Object_143ED4B40_1*)(&tLocal3) = *(Object_143ED4B40_1*)sub_000000014069E3F0(pArg2, &tLocal2);
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    *(Object_143ED4B40_1*)(&tLocal3.n18) = *(Object_143ED4B40_1*)(&tLocal3);
    sub_000000014158FB40(pLocal4, &tLocal3.n18, g_000000014ABD0140, g_00000001489B18CF);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
