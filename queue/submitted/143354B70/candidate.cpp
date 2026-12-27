// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143354B70;
struct Object_143354B70_1;
struct Object_143354B70_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143354B70
{
    unsigned char n00;                      // 0x00
};

void sub_00000001433543A0(void*, void*);   // 0x00000001433543A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143396A10(void*);   // 0x0000000143396A10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433A1B30(void*);   // 0x00000001433A1B30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143354B70
void sub_0000000143354B70(Object_143354B70* pArg1)
{
    while (!sub_0000000143396A10(&pArg1->n00))
    {
        Object_143354B70_1* page = (Object_143354B70_1*)sub_00000001433A1B30(&pArg1->n00);
        if (page)
            sub_00000001433543A0(page->p08, page);
    }
}
