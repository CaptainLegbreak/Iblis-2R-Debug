// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C38EC0;
struct Object_143C38EC0
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};

void sub_0000000143C38A80(void*);   // 0x0000000143C38A80

// 0x0000000143C38EC0
void sub_0000000143C38EC0(Object_143C38EC0* pArg1, int nArg2)
{
    sub_0000000143C38A80(pArg1);
    pArg1->n74 = nArg2;
}
