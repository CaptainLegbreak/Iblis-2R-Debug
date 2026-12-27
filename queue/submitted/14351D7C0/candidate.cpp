// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351D7C0;
struct Object_14351D7C0_1;
struct Object_14351D7C0
{
    char _unk0x00[8];
};
struct Object_14351D7C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int a10[1];
};

extern char g_0000000149AC5A50[];   // 0x0000000149AC5A50
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014351F050(unsigned char*, unsigned int*, int);   // 0x000000014351F050
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014351D7C0
void sub_000000014351D7C0(void* digest, Object_14351D7C0_1* context)
{
    Object_14351D7C0 bits;
    sub_000000014351F050((unsigned char*)(&bits), (unsigned int*)context->a10, 8);
    unsigned int index = (unsigned int)context->a10[0] >> 3 & 63;
    unsigned int padLen = index < 56 ? 56 - index : 120 - index;
    sub_000000014351D610(context, g_0000000149AC5A50, padLen);
    sub_000000014351D610(context, &bits, 8);
    sub_000000014351F050((unsigned char*)digest, (unsigned int*)(&context->n00), 16);
    memset(context, 0, 88);
}
