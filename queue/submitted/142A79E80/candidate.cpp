// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A70890_Arg4;
struct Object_142A79E80;
struct Object_142A79E80_1;
struct Object_142A79E80_2;
struct Object_142A70890_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142A79E80_2
{
    void* _unk0x00[3];
};
struct Object_142A79E80_1
{
    void* _unk0x00[3];
};
struct Object_142A79E80
{
    void* _unk0x00[2];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_0000000142A5CB00(void*, void*);   // 0x0000000142A5CB00
void sub_0000000142A70890(void*, void*, void*, Object_142A70890_Arg4);   // 0x0000000142A70890
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0

// 0x0000000142A79E80
void sub_0000000142A79E80(void* pArg1, void* pArg2, Object_142A79E80* pArg3)
{
    Object_142A79E80 tLocal1;
    tLocal1 = *pArg3;
    Object_142A79E80 tLocal2;
    tLocal2 = tLocal1;
    Object_142A79E80 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000142A5CB00(pArg2, pArg1);
    Object_142A79E80_1 tLocal5;
    Object_142A79E80_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000142A9ADF0(pLocal6, pArg2);
    Object_142A79E80_2 tLocal8;
    Object_142A79E80_2* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000142A9ADF0(pLocal9, pArg1);
    sub_0000000142A70890(pLocal10, pLocal7, pLocal4, *(Object_142A70890_Arg4*)(&tLocal3));
    sub_00000001412C7A80(pArg1);
    sub_00000001412C7A80(pArg2);
}
