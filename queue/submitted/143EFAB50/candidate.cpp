// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EFAB50;
struct Object_143EFAB50
{
    void* _unk0x00[5];
};

void sub_0000000140587B00(void*);   // 0x0000000140587B00
void* sub_0000000143EFB240(void*, void*);   // 0x0000000143EFB240
void* sub_0000000143EFBAC0(void*, void*, void*);   // 0x0000000143EFBAC0

// 0x0000000143EFAB50
void* sub_0000000143EFAB50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143EFAB50 tLocal1;
    Object_143EFAB50* pLocal2 = &tLocal1;
    sub_0000000143EFB240(pArg2, sub_0000000143EFBAC0(pLocal2, &pArg3, pArg4));
    sub_0000000140587B00(pArg4);
    return pArg2;
}
