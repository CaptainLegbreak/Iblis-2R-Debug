// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DB240;
struct Object_1444DB240
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x78];
};

int sub_0000000144482540(void*, void*);   // 0x0000000144482540
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444DB240
void sub_00000001444DB240(void* pArg1, void* pArg2)
{
    Object_1444DB240 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = (void*)200;
    sub_0000000144482540(pArg2, &tLocal1);
}
