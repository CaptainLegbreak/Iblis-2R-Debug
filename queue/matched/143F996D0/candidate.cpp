// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F996D0;
struct sub_0000000142E707A0_Record;
struct Object_143F996D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void** p80;                             // 0x80
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000143F99A90(void*);   // 0x0000000143F99A90
int sub_00000001442AEAB0(void*);   // 0x00000001442AEAB0

// 0x0000000143F996D0
void sub_0000000143F996D0(Object_143F996D0* pArg1)
{
    if (*pArg1->p80)
    {
        void* pLocal1 = &sub_0000000142B782F0()->n348;
        void* pLocal2 = *pArg1->p80;
        sub_0000000142EC00B0(pLocal1, pLocal2);
        *pArg1->p80 = nullptr;
    }
    pArg1->p80 = nullptr;
    if (sub_00000001442AEAB0(&pArg1->n08))
        sub_0000000143F99A90(&pArg1->n08);
    if (pArg1->n78 && sub_00000001442AEAB0(&pArg1->n40))
        sub_0000000143F99A90(&pArg1->n40);
    pArg1->n78 = 0;
}
