// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407284B0;
struct Object_1407284B0
{
    char _unk0x00[0x6A4];
    int n6A4;                               // 0x6A4
};

extern char g_0000000145C80550[];   // 0x0000000145C80550
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
bool sub_0000000140724FF0(void*);   // 0x0000000140724FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407284B0
int sub_00000001407284B0(Object_1407284B0* pArg1)
{
    return sub_0000000140724FF0(pArg1) ? pArg1->n6A4 : *(int*)sub_00000001403BE3A0(g_0000000145C80550, &pArg1->n6A4);
}
