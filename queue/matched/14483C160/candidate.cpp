// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C160;
struct Object_14483C160_1;
struct Object_14483C160_1
{
    void* _unk0x00[2];
};
struct Object_14483C160
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000144855330(void*);   // 0x0000000144855330
void* sub_0000000144A52850(void*);   // 0x0000000144A52850
void sub_0000000144A52880(void*);   // 0x0000000144A52880
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014483C160
void sub_000000014483C160(Object_14483C160* pArg1)
{
    if (sub_0000000144A52850(sub_0000000144855330(&pArg1->n98)) > nullptr)
    {
        Object_14483C160_1 tLocal1;
        sub_00000001416FDCB0(&tLocal1, &pArg1->n70);
        sub_0000000144A52880(sub_0000000144855330(&pArg1->n98));
        sub_00000001416FDD60(&tLocal1);
    }
}
