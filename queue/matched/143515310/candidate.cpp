// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143515310;
struct Object_143515310
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000143515AB0(void*);   // 0x0000000143515AB0
int sub_0000000143515AD0(void*);   // 0x0000000143515AD0
void sub_00000001437D7400(int, void*, int, unsigned char, int, void*, ...);   // 0x00000001437D7400
// iblis: differs its result is read at the size this caller uses

// 0x0000000143515310
void sub_0000000143515310(Object_143515310* pArg1, int nArg2)
{
    sub_00000001437D7400(0x85100080, sub_0000000143515AB0(pArg1), sub_0000000143515AD0(pArg1), 0, 1, (void*)"wanted size (0x%08X), max size (0x%08X)", nArg2, pArg1->n10);
}
