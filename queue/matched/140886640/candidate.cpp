// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140886640;
struct Object_140886640
{
    void* p00;                              // 0x00
    bool b08;                               // 0x08
};

void* sub_00000001408860F0(void*, void*);   // 0x00000001408860F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001408890F0(void*, unsigned char);   // 0x00000001408890F0

// 0x0000000140886640
void* sub_0000000140886640(Object_140886640* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001408860F0(pArg1, pArg2);
    void* pLocal1 = pArg1->p00;
    pArg1->b08 = sub_00000001408890F0(pLocal1, nArg3);
    return pArg1;
}
