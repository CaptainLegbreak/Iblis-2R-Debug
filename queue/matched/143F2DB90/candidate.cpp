// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2DB90;
struct Object_143F2DB90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void sub_0000000143FB3750(void*, void*);   // 0x0000000143FB3750

// 0x0000000143F2DB90
void sub_0000000143F2DB90(Object_143F2DB90* pArg1, void* pArg2)
{
    if (sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        sub_0000000143FB3750(pLocal1, pArg2);
    }
}
