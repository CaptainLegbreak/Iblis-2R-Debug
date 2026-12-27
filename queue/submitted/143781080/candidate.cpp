// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143781080;
struct Object_143781080
{
    char _unk0x00[0x400];
};

void* sub_0000000143781C80(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143781C80
// iblis: differs the types here are placeholders, and the code is the same
void bcOutputDebugString(char const*);   // 0x0000000143781D40

// 0x0000000143781080
void sub_0000000143781080(void* message, void* file, int line)
{
    unsigned char nLocal1 = 10;
    unsigned char nLocal2 = 40;
    Object_143781080 text;
    sub_0000000143781C80(&text, &file, &nLocal2, &line, (void*)"): ", &message, &nLocal1);
    bcOutputDebugString((char const*)(&text));
}
