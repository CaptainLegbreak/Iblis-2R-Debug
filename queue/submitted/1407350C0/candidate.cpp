// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407350C0;
struct Object_1407350C0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140734D70(void*);   // 0x0000000140734D70
void* sub_0000000140734EC0(void*, void*);   // 0x0000000140734EC0
void* sub_0000000140736040(void*);   // 0x0000000140736040
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407350C0
void* sub_00000001407350C0(Object_1407350C0* pArg1, void* pArg2)
{
    sub_0000000140734EC0(pArg1, sub_0000000140734D70(pArg2));
    pArg1->p28 = sub_0000000140736040(pArg2);
    return pArg1;
}
