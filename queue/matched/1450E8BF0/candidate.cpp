// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E8BF0;
struct Object_1450E8BF0
{
    void* _unk0x00[3];
};

void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void sub_0000000145055E50(void*, void*, void*, void*);   // 0x0000000145055E50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001450E8BF0
void sub_00000001450E8BF0(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *pArg1;
    Object_1450E8BF0 tLocal2;
    Object_1450E8BF0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000145007520(pLocal3, pArg4);
    sub_0000000145055E50(pLocal1, pArg2, pArg3, pLocal4);
    sub_00000001450110F0(pArg4);
}
