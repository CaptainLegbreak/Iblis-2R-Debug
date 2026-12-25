// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140536E60;
struct Object_140536E60
{
    long long _unk0x00[2];
};

extern void* g_0000000149DC7280;   // 0x0000000149DC7280
extern char g_0000000149DC72C8[];   // 0x0000000149DC72C8
// iblis: differs only its bytes are used here
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000140536E60
void sub_0000000140536E60(void* pArg1)
{
    *(Object_140536E60*)g_0000000149DC72C8 = *(Object_140536E60*)pArg1;
    sub_0000000140536CB0(g_0000000149DC7280);
}
