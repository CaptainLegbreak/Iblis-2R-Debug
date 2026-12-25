// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483C160;
struct Object_14483C160_1;
struct Object_14483C160
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                  // 0x98
};
struct Object_14483C160_1
{
    void* _unk0x00[2];
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000144855330(void*);   // 0x0000000144855330
void* sub_0000000144A52850(void*);   // 0x0000000144A52850
void sub_0000000144A52880(void*);   // 0x0000000144A52880

// 0x000000014483C160
void sub_000000014483C160(Object_14483C160* pArg1)
{
    if (sub_0000000144A52850(sub_0000000144855330(&pArg1->n98)) > (void*)0)
    {
        Object_14483C160_1 tLocal1;
        sub_00000001416FDCB0(&tLocal1, &pArg1->n70);
        sub_0000000144A52880(sub_0000000144855330(&pArg1->n98));
        sub_00000001416FDD60(&tLocal1);
    }
}
