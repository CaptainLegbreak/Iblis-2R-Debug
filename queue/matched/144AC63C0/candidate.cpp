// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC63C0;
struct Object_144AC63C0
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
};

bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void sub_00000001448BA350(void*, int, int);   // 0x00000001448BA350
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0

// 0x0000000144AC63C0
void sub_0000000144AC63C0(Object_144AC63C0* pArg1)
{
    if (sub_00000001448B9650(&pArg1->n100))
    {
        void* pLocal1 = &pArg1->n100;
        int nLocal2 = pArg1->nF8;
        int nLocal3 = sub_0000000144AC1EB0(pArg1);
        sub_00000001448BA350(pLocal1, nLocal3, nLocal2);
    }
}
