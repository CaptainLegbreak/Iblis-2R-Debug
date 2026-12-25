// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143830D70;
struct Object_143830D70_1;
struct Object_143830D70_2;
struct Object_143830D70_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143830D70_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143830D70
{
    void* _unk0x00[2];
};

void* sub_000000014382DB50(void*, void*, void*);   // 0x000000014382DB50
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014382E830(void*, void*, void*);   // 0x000000014382E830
// iblis: differs its result is used here
void* sub_000000014382FA30(void*);   // 0x000000014382FA30

// 0x0000000143830D70
void* sub_0000000143830D70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143830D70 tLocal1;
    sub_000000014382E830(pArg2, ((Object_143830D70_1*)sub_000000014382DB50(pArg1, &tLocal1, pArg3))->p10, &((Object_143830D70_2*)sub_000000014382FA30(pArg1))->n00);
    return pArg2;
}
