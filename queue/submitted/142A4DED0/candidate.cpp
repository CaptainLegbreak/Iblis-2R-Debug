// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4DED0;
struct Object_142A4DED0_1;
struct Object_142A4DED0_1
{
    char _unk0x00[0x18];
};
struct Object_142A4DED0
{
    char _unk0x00[0xA0];
};

void sub_0000000142A60A10(void*, void*);   // 0x0000000142A60A10
void* sub_0000000142A98210(void*, void*, void*);   // 0x0000000142A98210
void* sub_0000000142A99B60(void*);   // 0x0000000142A99B60
void sub_0000000142A9E130(void*);   // 0x0000000142A9E130

// 0x0000000142A4DED0
void sub_0000000142A4DED0(void* pArg1)
{
    Object_142A4DED0 tLocal1;
    sub_0000000142A99B60(&tLocal1);
    Object_142A4DED0_1 tLocal2;
    void* pLocal3 = sub_0000000142A98210(&tLocal2, &pArg1, &tLocal1);
    sub_0000000142A60A10(pArg1, pLocal3);
    sub_0000000142A9E130(&tLocal1);
}
