// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154BC0;
struct Object_141154BC0
{
    void* _unk0x00[3];
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113E300(void*, void*, void*, int, void*, void*, void*);   // 0x000000014113E300

// 0x0000000141154BC0
void* sub_0000000141154BC0(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_141154BC0 tLocal2;
    Object_141154BC0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140675AB0(pLocal3, pArg4);
    sub_000000014113E300(pLocal1, pArg1, pArg2, nArg3, pLocal4, pArg5, pArg6);
    sub_0000000140679190(pArg4);
    return pArg1;
}
