// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140788210;
struct Object_140788210_1;
struct Object_140788210_1
{
    void* _unk0x00[2];
};
struct Object_140788210
{
    void* _unk0x00[5];
};

void* sub_0000000140776740(void*, void*);   // 0x0000000140776740
void* sub_0000000140784130(void*, void*, void*);   // 0x0000000140784130
void sub_00000001419A8B80(void*, void*, unsigned char, void*);   // 0x00000001419A8B80

// 0x0000000140788210
void sub_0000000140788210(void** pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140788210 tLocal1;
    Object_140788210* pLocal2 = &tLocal1;
    Object_140788210_1 tLocal3;
    void* pLocal4 = sub_0000000140776740(pLocal2, sub_0000000140784130(&tLocal3, &pArg2, *pArg1));
    void* pLocal5 = pArg2;
    sub_00000001419A8B80(pLocal5, (void*)".*\\.d2s", nArg3, pLocal4);
}
