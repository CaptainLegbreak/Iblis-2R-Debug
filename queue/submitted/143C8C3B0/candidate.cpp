// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C3B0;
struct Object_143C8C3B0
{
    char _unk0x00[0x2878];
    void* p2878;                            // 0x2878
    unsigned char n2880;                    // 0x2880
};

void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
bool sub_0000000143DA9A80(void*);   // 0x0000000143DA9A80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143DCB080(void*, void*, void*);   // 0x0000000143DCB080

// 0x0000000143C8C3B0
void sub_0000000143C8C3B0(Object_143C8C3B0* pArg1, void* pArg2)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        void* pLocal1 = sub_0000000143C940E0(pArg1->p2878);
        sub_0000000143DCB080(pLocal1, sub_0000000143C891A0(&pArg1->n2880), pArg2);
    }
}
