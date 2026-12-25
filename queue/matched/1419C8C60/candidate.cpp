// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C8C60;
struct Object_1419C8C60
{
    void* _unk0x00[3];
};

void* sub_0000000140354240(void*, void*);   // 0x0000000140354240
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014035A910(void*, int);   // 0x000000014035A910
void sub_000000014035F520(void*, void*);   // 0x000000014035F520
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419C8C60
void* sub_00000001419C8C60(void* pArg1, void* pArg2)
{
    sub_000000014035A910(pArg1, 0);
    Object_1419C8C60 tLocal1;
    Object_1419C8C60* pLocal2 = &tLocal1;
    sub_000000014035F520(pArg1, sub_0000000140354240(pLocal2, pArg2));
    return pArg1;
}
