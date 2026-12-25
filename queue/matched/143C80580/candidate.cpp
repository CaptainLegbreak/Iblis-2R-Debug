// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80580;
struct Object_143C80580
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140346480(void*);   // 0x0000000140346480
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C7B080(void*);   // 0x0000000143C7B080
void* sub_0000000143C7C8F0(void*, void*);   // 0x0000000143C7C8F0

// 0x0000000143C80580
void* sub_0000000143C80580(Object_143C80580* pArg1)
{
    void* pLocal1 = sub_0000000140346480(&pArg1->n20);
    void* pLocal2 = sub_0000000143C7C8F0((void*)112, pLocal1);
    return pLocal2 ? sub_0000000143C7B080(pLocal2) : nullptr;
}
