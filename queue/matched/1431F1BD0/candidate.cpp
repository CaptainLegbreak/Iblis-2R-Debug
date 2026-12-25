// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F1BD0;
struct Object_1431F1BD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    char _unk0x50[0x9];
    unsigned char n59;                      // 0x59
};

extern char g_0000000148174168[];   // 0x0000000148174168
void sub_00000001403BFAD0(void*);   // 0x00000001403BFAD0
void* sub_00000001431F56D0(void*);   // 0x00000001431F56D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001431F1BD0
void sub_00000001431F1BD0(Object_1431F1BD0* pArg1)
{
    pArg1->p00 = g_0000000148174168;
    sub_00000001431F56D0(pArg1);
    if (pArg1->n59)
    {
        void* pLocal1 = pArg1->p48;
        sub_00000001437D56D0(pLocal1);
    }
    sub_00000001403BFAD0(pArg1);
}
