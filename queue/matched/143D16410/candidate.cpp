// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D16410;
struct Object_143D16410
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000143E159D0(void*);   // 0x0000000143E159D0

// 0x0000000143D16410
int sub_0000000143D16410(Object_143D16410* pArg1)
{
    int nLocal1 = 0;
    nLocal1 = sub_0000000143E159D0(&pArg1->n18);
    return nLocal1;
}
