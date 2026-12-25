// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9F520;
struct Object_142A9F520
{
    void* _unk0x00[3];
};

void sub_00000001406784A0(void*);   // 0x00000001406784A0
void* sub_0000000142AA0EA0(void*);   // 0x0000000142AA0EA0
void* sub_0000000142AA1F50(void*, void*, void*);   // 0x0000000142AA1F50

// 0x0000000142A9F520
void* sub_0000000142A9F520(void* pArg1, void* pArg2)
{
    Object_142A9F520 tLocal1;
    void* pLocal2 = sub_0000000142AA0EA0(sub_0000000142AA1F50(pArg1, &tLocal1, pArg2));
    sub_00000001406784A0(&tLocal1);
    return pLocal2;
}
