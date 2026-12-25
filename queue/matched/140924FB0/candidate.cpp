// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140924FB0;
struct Object_140924FB0
{
    void* _unk0x00[3];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
unsigned short sub_0000000140F44A10(void*, unsigned short);   // 0x0000000140F44A10

// 0x0000000140924FB0
unsigned short sub_0000000140924FB0(void* pArg1)
{
    Object_140924FB0 tLocal1;
    Object_140924FB0* pLocal2 = &tLocal1;
    return sub_0000000140F44A10(sub_0000000140384160(pLocal2, pArg1), 0x1506);
}
