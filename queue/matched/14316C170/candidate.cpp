// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316C170;
struct Object_14316C170
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

extern char g_0000000149AA1988[];   // 0x0000000149AA1988
void* sub_00000001414CBAE0(void*);   // 0x00000001414CBAE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143169F80(void*, void*, void*);   // 0x0000000143169F80

// 0x000000014316C170
void sub_000000014316C170(Object_14316C170*** pArg1, ...)
{
    void* pLocal1 = sub_00000001414CBAE0(&(**pArg1)->n100);
    sub_0000000143169F80(g_0000000149AA1988, (void*)"Popcorn Mesh Effect had a model asset with zero meshes in it! Check if your databuild completed successfully. If so, seek help from an engineer.", &pLocal1);
}
