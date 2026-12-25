// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D56F80;
struct Object_142D56F80
{
    void* _unk0x00[6];
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
bool sub_0000000142D6C410(void*, void*);   // 0x0000000142D6C410

// 0x0000000142D56F80
bool sub_0000000142D56F80(void* pArg1, void* pArg2)
{
    Object_142D56F80 tLocal1;
    Object_142D56F80* pLocal2 = &tLocal1;
    bool bLocal3 = sub_0000000142D6C410(pArg1, sub_0000000140C8B2D0(pLocal2, pArg2));
    sub_0000000140C8B890(pArg2);
    return bLocal3;
}
