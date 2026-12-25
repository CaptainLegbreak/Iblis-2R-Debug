// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F18350;
struct Object_143F18350
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_0000000143EEB550(void*);   // 0x0000000143EEB550
void sub_0000000143FABFC0(void*, unsigned char);   // 0x0000000143FABFC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F18350
void sub_0000000143F18350(Object_143F18350* pArg1, void* pArg2)
{
    unsigned char nLocal1 = *(unsigned char*)sub_0000000143EEB550(pArg2);
    void* pLocal2 = &pArg1->n168;
    sub_0000000143FABFC0(pLocal2, nLocal1);
}
