// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143635B00;
struct Object_143635B00
{
    void* _unk0x00[2];
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000143603070(void*, int, void*, void*, float);   // 0x0000000143603070
void* sub_00000001436534F0(void*, void*);   // 0x00000001436534F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143635B00
void sub_0000000143635B00(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_143635B00 tLocal1;
    sub_0000000143603070(pArg1, 3, pArg2, sub_0000000140396220(*(void**)sub_00000001436534F0(pArg3, &tLocal1)), fArg4);
}
