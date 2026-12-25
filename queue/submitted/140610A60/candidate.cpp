// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140610A60;
#pragma pack(push, 1)
struct Object_140610A60
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140614380(void*, int);   // 0x0000000140614380

// 0x0000000140610A60
void sub_0000000140610A60(Object_140610A60* pArg1)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n01, 1);
    if (pLocal1)
    {
        int nLocal2 = pArg1->n05 == 0xFFFF ? -1 : pArg1->n05;
        sub_0000000140614380(pLocal1, nLocal2);
    }
}
