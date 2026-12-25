// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EDA10;
struct Object_1459EDA10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001459EDA10
void sub_00000001459EDA10(Object_1459EDA10* pArg1)
{
    FreeLibrary(pArg1->p28);
    sub_0000000140886B70(&pArg1->n00);
}
