// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371C4F0;
struct Object_14371C4F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x000000014371C4F0
int sub_000000014371C4F0(Object_14371C4F0* pArg1, int nArg2)
{
    if (nArg2 == pArg1->n10)
        sub_00000001436F0FF0(sub_00000001436FE890(sub_0000000140340ED0(sub_00000001436F0730())), 3, (void*)4, nullptr, nullptr, nullptr);
    return 0;
}
