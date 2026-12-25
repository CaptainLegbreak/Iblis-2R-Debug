// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDCC40;
struct Object_143DDCC40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_0000000143C65A10();   // 0x0000000143C65A10
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770

// 0x0000000143DDCC40
void sub_0000000143DDCC40(Object_143DDCC40* pArg1, void* pArg2)
{
    sub_0000000143C65A10();
    pArg1->n08 = 2;
    sub_0000000143DD7770(pArg1, 0, nullptr, nullptr);
}
