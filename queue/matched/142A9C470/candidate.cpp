// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9C470;
struct Object_142A9C470_1;
struct Object_142A9C470_2;
struct Object_142A9C470_3;
struct Object_142A9C470_4;
struct Object_142A9C470_4
{
    void* _unk0x00[4];
};
struct Object_142A9C470_3
{
    void* p00;                              // 0x00
};
struct Object_142A9C470_2
{
    void* _unk0x00[2];
};
struct Object_142A9C470_1
{
    void* _unk0x00[2];
};
struct Object_142A9C470
{
    void* _unk0x00[2];
};

void* sub_0000000142A5A290(void*);   // 0x0000000142A5A290
void* sub_0000000142A9C2A0(void*, void*, void*, void*, void*, void*);   // 0x0000000142A9C2A0

// 0x0000000142A9C470
void* sub_0000000142A9C470(void* pArg1)
{
    Object_142A9C470 tLocal1 = {};
    Object_142A9C470_1 tLocal2 = {};
    Object_142A9C470_2 tLocal3 = {};
    Object_142A9C470_3 tLocal4 = {};
    Object_142A9C470 tLocal5;
    tLocal5 = tLocal1;
    Object_142A9C470_1 tLocal6;
    tLocal6 = tLocal2;
    Object_142A9C470_2 tLocal7;
    tLocal7 = tLocal3;
    void* pLocal8 = tLocal4.p00;
    Object_142A9C470_4 tLocal9;
    sub_0000000142A5A290(&tLocal9);
    Object_142A9C470_2 tLocal10;
    tLocal10 = tLocal7;
    Object_142A9C470_1 tLocal11;
    tLocal11 = tLocal6;
    Object_142A9C470 tLocal12;
    tLocal12 = tLocal5;
    sub_0000000142A9C2A0(pArg1, &tLocal12, &tLocal11, &tLocal10, pLocal8, &tLocal9);
    return pArg1;
}
