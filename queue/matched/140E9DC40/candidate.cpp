// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9DC40;
struct Object_140E9DC40_1;
struct Object_140E9DC40_2;
struct Object_140E9DC40_3;
struct Object_140E9DC40_4;
struct Object_140E9DC40_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140E9DC40_3
{
    void* _unk0x00[3];
};
struct Object_140E9DC40_2
{
    void* _unk0x00[3];
};
struct Object_140E9DC40_1
{
    char _unk0x00[0x1A688];
    unsigned char n1A688;                   // 0x1A688
};
struct Object_140E9DC40
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};

bool sub_0000000140E9BF60(void*, void*);   // 0x0000000140E9BF60
void* sub_0000000140E9C130(void*);   // 0x0000000140E9C130
void* sub_0000000140E9CB70(void*, void*);   // 0x0000000140E9CB70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140E9CBE0(void*, void*, void*);   // 0x0000000140E9CBE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E9DC40
int sub_0000000140E9DC40(Object_140E9DC40_1* pArg1, Object_140E9DC40* pArg2)
{
    short nLocal1 = pArg2->n04;
    void* pLocal2 = &pArg1->n1A688;
    Object_140E9DC40_2 tLocal3;
    sub_0000000140E9CBE0(pLocal2, &tLocal3, &nLocal1);
    Object_140E9DC40_3 tLocal4;
    return sub_0000000140E9BF60(&tLocal3, sub_0000000140E9CB70(pLocal2, &tLocal4)) ? ((Object_140E9DC40_4*)sub_0000000140E9C130(&tLocal3))->n04 : 0;
}
