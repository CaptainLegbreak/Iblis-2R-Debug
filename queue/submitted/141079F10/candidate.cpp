// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_141079F10;
struct sub_000000014067A3F0_Object;
struct Object_141079F10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0
void* sub_0000000141077480(void*, void*);   // 0x0000000141077480
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014107CA10(void*, void*);   // 0x000000014107CA10

// 0x0000000141079F10
void* sub_0000000141079F10(void* pArg1, int nArg2)
{
    int nLocal1 = (int)sub_00000001406ED0F0((Object_1406ED0F0*)(&((Object_141079F10*)pArg1)->n28));
    sub_000000014067A3F0_Object* pLocal2 = (sub_000000014067A3F0_Object*)sub_0000000141077480(pArg1, sub_000000014068B440(pArg1, nArg2));
    void* pLocal3 = sub_000000014068B410(pArg1, nArg2);
    *sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3) = nLocal1;
    void* pLocal4 = &((Object_141079F10*)pArg1)->n28;
    return sub_000000014107CA10(pLocal4, &nArg2);
}
