// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143340460;
struct Object_143340460
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580

// 0x0000000143340460
void sub_0000000143340460(Object_143340460* pArg1, void* nativeResource_)
{
    pArg1->p00 = nativeResource_;
    pArg1->n08 = (int)sub_00000001403EE580(nativeResource_);
}
