// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DFC10;
struct Object_1403DFC10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

bool sub_00000001403DB220(void*);   // 0x00000001403DB220
void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0
void sub_00000001403DF540(void*, void*);   // 0x00000001403DF540
float sub_00000001419C9240(void*);   // 0x00000001419C9240

// 0x00000001403DFC10
void sub_00000001403DFC10(Object_1403DFC10* pArg1)
{
    if (sub_00000001403DB220(pArg1))
    {
        sub_00000001419C9240(pArg1->p10);
        pArg1->p10 = nullptr;
        pArg1->p18 = nullptr;
        pArg1->p20 = nullptr;
        return;
    }
    sub_00000001403DF540(pArg1, sub_00000001403DC2D0(pArg1));
}
