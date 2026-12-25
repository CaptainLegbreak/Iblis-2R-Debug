// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B93780;
struct Object_143B93780
{
    char _unk0x00[0xE0];
};

int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650
void sub_0000000143B94180(void*, void*);   // 0x0000000143B94180
int sub_0000000143BAC9C0(void*, void*, void*, void*);   // 0x0000000143BAC9C0

// 0x0000000143B93780
int sub_0000000143B93780(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000143AEA650(pArg1);
    Object_143B93780 tLocal2;
    sub_0000000143B94180(&tLocal2, pArg1);
    int nLocal3 = sub_0000000143BAC9C0(&tLocal2, pArg2, pArg3, pArg4);
    sub_0000000143AE93C0(pArg1, nLocal1, 0);
    return nLocal3;
}
