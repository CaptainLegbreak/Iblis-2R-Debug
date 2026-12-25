// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431977A0_1;
struct sub_0000000142E707A0_Record;
struct Object_1431977A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B8];
    void* ap1C0[1];                         // 0x1C0
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_0000000147FBF5F0[];   // 0x0000000147FBF5F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void sub_0000000143189560(void*);   // 0x0000000143189560
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431977A0
void sub_00000001431977A0(Object_1431977A0_1* pArg1)
{
    pArg1->p00 = g_0000000147FBF5F0;
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    for (unsigned int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg1->ap1C0[(int)nLocal2])
        {
            sub_0000000142E77DB0(&pLocal1->n348, pArg1->ap1C0[(int)nLocal2]);
            pArg1->ap1C0[(int)nLocal2] = nullptr;
        }
    }
    sub_0000000143189560(pArg1);
}
