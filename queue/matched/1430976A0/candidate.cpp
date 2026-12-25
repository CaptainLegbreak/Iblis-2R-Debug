// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430976A0;
struct Object_1430976A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int bcAlignUp(int, int);   // 0x00000001410173A0
int sub_0000000142B71DC0(void*);   // 0x0000000142B71DC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430976A0
bool sub_00000001430976A0(Object_1430976A0* pArg1)
{
    return pArg1->n0C == -1 || pArg1->n0C == 0 || bcAlignUp(pArg1->n0C * pArg1->n08, 4) == sub_0000000142B71DC0(pArg1);
}
