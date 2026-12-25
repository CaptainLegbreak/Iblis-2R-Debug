// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B93440;
struct Object_143B93440
{
    char _unk0x00[0xE0];
};

int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650
void sub_0000000143B94180(void*, void*);   // 0x0000000143B94180
int sub_0000000143B97100(void*);   // 0x0000000143B97100
// iblis: differs its result is used here

// 0x0000000143B93440
int sub_0000000143B93440(void* pArg1)
{
    int nLocal1 = sub_0000000143AEA650(pArg1);
    Object_143B93440 tLocal2;
    sub_0000000143B94180(&tLocal2, pArg1);
    int nLocal3 = sub_0000000143B97100(&tLocal2);
    sub_0000000143AE93C0(pArg1, nLocal1, 0);
    return nLocal3;
}
