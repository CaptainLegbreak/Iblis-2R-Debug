// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A5EB30;
struct Object_142A5EB30_1;
struct Object_142A5EB30_2;
struct Object_142A5EB30_2
{
    void* _unk0x00[3];
};
struct Object_142A5EB30_1
{
    void* _unk0x00[3];
};
struct Object_142A5EB30
{
    void* _unk0x00[2];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void sub_0000000142A79E80(void*, void*, void*);   // 0x0000000142A79E80
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0

// 0x0000000142A5EB30
void sub_0000000142A5EB30(void* pArg1, void* pArg2, void* pArg3, Object_142A5EB30* pArg4)
{
    Object_142A5EB30 tLocal1;
    tLocal1 = *pArg4;
    Object_142A5EB30 tLocal2;
    tLocal2 = tLocal1;
    Object_142A5EB30_1 tLocal3;
    Object_142A5EB30_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000142A9ADF0(pLocal4, pArg3);
    Object_142A5EB30_2 tLocal6;
    Object_142A5EB30_2* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000142A9ADF0(pLocal7, pArg2);
    Object_142A5EB30 tLocal9;
    tLocal9 = tLocal2;
    sub_0000000142A79E80(pLocal8, pLocal5, &tLocal9);
    sub_00000001412C7A80(pArg2);
    sub_00000001412C7A80(pArg3);
}
