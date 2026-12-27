// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AC760;
struct Object_1403AC760
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403AC490(void*);   // 0x00000001403AC490
void* sub_00000001403AC4B0(void*);   // 0x00000001403AC4B0
void bcWaitForConditionVariable(void*, void*);   // 0x00000001437968D0

// 0x00000001403AC760
void sub_00000001403AC760(Object_1403AC760* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403AC4B0(sub_00000001403AC490(pArg2));
    bcWaitForConditionVariable(&pArg1->n00, pLocal1);
}
