// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449EA620;
struct Object_1449EA620_1;
struct Object_1449EA620_2;
struct Object_1449EA620_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1449EA620_1
{
    void* _unk0x00[4];
};
struct Object_1449EA620
{
    void* _unk0x00[3];
};

bool sub_00000001449D4D70(void*, void*);   // 0x00000001449D4D70
void* sub_00000001449D5590(void*);   // 0x00000001449D5590
void* sub_00000001449F5B60(void*, void*);   // 0x00000001449F5B60
void* sub_00000001449FA0C0(void*, void*, void*);   // 0x00000001449FA0C0

// 0x00000001449EA620
void* sub_00000001449EA620(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1449EA620 tLocal2;
    sub_00000001449FA0C0(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = pArg1;
    Object_1449EA620_1 tLocal4;
    return sub_00000001449D4D70(&tLocal2, sub_00000001449F5B60(pLocal3, &tLocal4)) ? ((Object_1449EA620_2*)sub_00000001449D5590(&tLocal2))->p08 : nullptr;
}
