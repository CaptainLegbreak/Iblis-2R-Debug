// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141079F10;
struct Object_143016D70;
struct Object_143016D70_1;
struct Object_143016D70_1
{
    char _unk0x00[0x420];
};
struct Object_143016D70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(Object_141079F10*, int);   // 0x0000000141079F10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412CDE70(void*);   // 0x00000001412CDE70
void* sub_00000001413D1420(void*);   // 0x00000001413D1420
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001430189F0(void*);   // 0x00000001430189F0
void* sub_000000014301E0E0(void*, void*);   // 0x000000014301E0E0

// 0x0000000143016D70
void sub_0000000143016D70(Object_143016D70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_143016D70_1 tLocal2;
    sub_00000001430189F0(&tLocal2);
    sub_000000014301E0E0(pLocal1, &tLocal2);
    sub_00000001412CDE70(&tLocal2);
    sub_0000000141079F10((Object_141079F10*)pArg1, nArg2);
    sub_00000001413D1420(&pArg1->n48);
}
