// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E01870;
struct Object_143E01870
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void sub_0000000143E01A50(void*);   // 0x0000000143E01A50

// 0x0000000143E01870
void sub_0000000143E01870(Object_143E01870* pArg1, void* pArg2)
{
    sub_0000000143E01A50(pArg1);
    pArg1->p60 = pArg2;
}
