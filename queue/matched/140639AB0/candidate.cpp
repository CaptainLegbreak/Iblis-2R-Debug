// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140639AB0;
struct Object_140639AB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140638720(void*);   // 0x0000000140638720
int sub_00000001406393D0(void*, void*);   // 0x00000001406393D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140639E30(void*);   // 0x0000000140639E30

// 0x0000000140639AB0
bool sub_0000000140639AB0(Object_140639AB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140639E30(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140638720(pArg2);
    return sub_00000001406393D0(pLocal1, pLocal2) ? true : false;
}
