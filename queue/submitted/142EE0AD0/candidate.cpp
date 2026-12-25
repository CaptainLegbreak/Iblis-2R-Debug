// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE0AD0;
struct Object_142EE0AD0
{
    void* _unk0x00[2];
};

void sub_0000000142EE0ED0(void*, void*, void*);   // 0x0000000142EE0ED0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EE1920(void*, void*, void*);   // 0x0000000142EE1920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE0AD0
void sub_0000000142EE0AD0(void* pArg1, void* pArg2, Object_142EE0AD0* pArg3)
{
    Object_142EE0AD0 tLocal1;
    tLocal1 = *pArg3;
    sub_0000000142EE0ED0(pArg1, pArg2, &tLocal1);
    Object_142EE0AD0 tLocal2;
    tLocal2 = *pArg3;
    sub_0000000142EE1920(pArg1, pArg2, &tLocal2);
}
