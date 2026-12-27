// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F55D0;
struct Object_1434F55D0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0

// 0x00000001434F55D0
int sub_00000001434F55D0()
{
    void* glob;
    sub_00000001434FB670(&glob);
    int access = ((Object_1434F55D0*)sub_00000001434FBCE0(&glob))->n20;
    sub_00000001434FBB50(&glob);
    int flags = 0;
    if (access & 1)
    {
        flags |= 1;
    }
    if (access & 2)
    {
        flags |= 2;
    }
    return flags;
}
