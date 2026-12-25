// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE3510;
struct Object_142EE3510
{
    void* _unk0x00[2];
};

void sub_0000000142EE20A0(void*, void*, void*);   // 0x0000000142EE20A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE3510
void sub_0000000142EE3510(void* pArg1, void* pArg2, Object_142EE3510* pArg3)
{
    Object_142EE3510 tLocal1;
    tLocal1 = *pArg3;
    sub_0000000142EE20A0(pArg1, pArg2, &tLocal1);
}
