// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A79830;
struct Object_142A79830_1;
struct Object_142A79830_2;
struct Object_142A79830_3;
struct Object_142A79A30;
struct Object_142A79830_3
{
    void* _unk0x00[3];
};
struct Object_142A79830_2
{
    void* _unk0x00[3];
};
struct Object_142A79830_1
{
    void* _unk0x00[3];
};
struct Object_142A79830
{
    void* _unk0x00[3];
};
struct Object_142A79A30
{
    void* _unk0x00[2];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void sub_0000000142A79A30(void*, void*, Object_142A79A30*);   // 0x0000000142A79A30
void sub_0000000142A79C90(void*, void*, void*);   // 0x0000000142A79C90
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0

// 0x0000000142A79830
void sub_0000000142A79830(void* pArg1, void* pArg2, Object_142A79A30* pArg3)
{
    Object_142A79A30 tLocal1;
    tLocal1 = *pArg3;
    Object_142A79A30 tLocal2;
    tLocal2 = tLocal1;
    Object_142A79830 tLocal3;
    Object_142A79830* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000142A9ADF0(pLocal4, pArg2);
    Object_142A79830_1 tLocal6;
    Object_142A79830_1* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000142A9ADF0(pLocal7, pArg1);
    Object_142A79A30 tLocal9;
    tLocal9 = tLocal2;
    sub_0000000142A79A30(pLocal8, pLocal5, &tLocal9);
    Object_142A79A30 tLocal10;
    tLocal10 = *pArg3;
    Object_142A79A30 tLocal11;
    tLocal11 = tLocal10;
    Object_142A79830_2 tLocal12;
    Object_142A79830_2* pLocal13 = &tLocal12;
    void* pLocal14 = sub_0000000142A9ADF0(pLocal13, pArg2);
    Object_142A79830_3 tLocal15;
    Object_142A79830_3* pLocal16 = &tLocal15;
    void* pLocal17 = sub_0000000142A9ADF0(pLocal16, pArg1);
    Object_142A79A30 tLocal18;
    tLocal18 = tLocal11;
    sub_0000000142A79C90(pLocal17, pLocal14, &tLocal18);
    sub_00000001412C7A80(pArg1);
    sub_00000001412C7A80(pArg2);
}
