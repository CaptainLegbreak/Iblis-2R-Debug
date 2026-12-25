// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F46E40;
struct Object_140F46E40
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140381840(void*);   // 0x0000000140381840
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0

// 0x0000000140F46E40
void* sub_0000000140F46E40(Object_140F46E40* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(short*)sub_00000001406ADEC0(pArg2);
    void* pLocal1 = &pArg1->n08;
    Handle_141293D00(pLocal1, sub_0000000140381840(pArg3));
    return pArg1;
}
