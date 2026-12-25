// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6260;
struct Object_140FC6260
{
    char _unk0x00[0x20320];
    void* p20320;                           // 0x20320
};

void sub_0000000140FC7420(void*, void*);   // 0x0000000140FC7420

// 0x0000000140FC6260
void sub_0000000140FC6260(Object_140FC6260* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p20320;
    sub_0000000140FC7420(pLocal1, pArg2);
}
