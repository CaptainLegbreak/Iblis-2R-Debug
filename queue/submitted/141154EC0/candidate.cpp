// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154EC0;
struct Object_141154EC0_1;
struct Object_141154EC0_2;
struct Object_141154EC0_2
{
    void* _unk0x00[2];
};
struct Object_141154EC0_1
{
    void* _unk0x00[2];
};
struct Object_141154EC0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014113E500(void*, void*, void*);   // 0x000000014113E500

// 0x0000000141154EC0
void sub_0000000141154EC0(Object_141154EC0* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (!pLocal1)
            return;
        Object_141154EC0_1 tLocal2;
        sub_000000014113DD30(pLocal1, &tLocal2, pArg1, 1, 0);
        if (sub_000000014067AF70(&tLocal2))
        {
            Object_141154EC0_2 tLocal3;
            Object_141154EC0_2* pLocal4 = &tLocal3;
            void* pLocal5 = sub_0000000140675AB0(pLocal4, &tLocal2);
            void* pLocal6 = pArg1->pD8;
            sub_000000014113E500(pLocal1, pLocal6, pLocal5);
        }
        sub_0000000140679190(&tLocal2);
    }
}
