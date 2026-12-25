// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A9760;
struct Object_1403A9760_1;
struct Object_1403A9760_1
{
    void* _unk0x00[5];
};
struct Object_1403A9760
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_00000001403A9870(void*, void*);   // 0x00000001403A9870
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403A9F70(void*, void*);   // 0x00000001403A9F70
void* sub_00000001403AA980(void*, void*);   // 0x00000001403AA980

// 0x00000001403A9760
void sub_00000001403A9760(Object_1403A9760* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    Object_1403A9760_1 tLocal2;
    Object_1403A9760_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_00000001403A9870(pLocal1, sub_00000001403A9F70(pLocal3, *(void**)sub_00000001403AA980(&pLocal4, pArg1)));
}
