// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435699A0;
struct Object_1435699A0_1;
struct Object_1435699A0_2;
struct Object_1435699A0_3;
struct Object_1435699A0_4;
struct Object_1435699A0_5;
struct Object_1435699A0_6;
struct Object_1435699A0_6
{
    char _unk0x00[0x28];
};
struct Object_1435699A0_5
{
    char _unk0x00[0x10];
};
struct Object_1435699A0_4
{
    char _unk0x00[0x28];
};
struct Object_1435699A0_3
{
    char _unk0x00[0x28];
};
struct Object_1435699A0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1435699A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned int n20;                       // 0x20
};
struct Object_1435699A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x5];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x43];
    Object_1435699A0_2* p68;                // 0x68
    Object_1435699A0_2* p70;                // 0x70
    unsigned char n78;                      // 0x78
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
bool sub_0000000143569800(void*, void*, int, int);   // 0x0000000143569800
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435699A0
unsigned char sub_00000001435699A0(Object_1435699A0* pArg1, Object_1435699A0_1* pArg2)
{
    int nLocal1 = pArg1->n18 - pArg2->n20;
    unsigned int nLocal2 = *(unsigned int*)sub_0000000140344000(&pArg1->n24, &nLocal1);
    if (pArg1->n78)
        pArg1->p68 = (Object_1435699A0_2*)((unsigned long long)pArg2->n20 + (long long)pArg1->p70);
    else
    {
        pArg1->p68 = pArg1->p70;
        bool bLocal3 = sub_0000000143569800(pArg1, pArg1->p68, pArg2->n20, nLocal2);
        if (Byte(bLocal3) != Byte(0))
        {
            Object_1435699A0_3 tLocal4;
            sub_000000014355BE40(&tLocal4, &pArg1->n08);
            if (0 != 1)
                LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 404, (char const*)"Failed to read patch manifest block of size %u at offset %u in manifest: %s. Error (%u): %s", nLocal2, pArg2->n20, &tLocal4, bLocal3, tactResultString(bLocal3));
            return bLocal3;
        }
    }
    Object_1435699A0_2* pLocal5 = pArg1->p68;
    Object_1435699A0_2* pLocal6 = (Object_1435699A0_2*)((long long)pLocal5 + (unsigned long long)nLocal2);
    int nLocal7 = pArg1->n1D + pArg1->n1E + 10;
    while (pLocal5 < pLocal6)
    {
        int nLocal8 = pLocal5->n00;
        if (nLocal8 == 0)
        {
            pLocal6 = (Object_1435699A0_2*)(&pLocal5->n01);
            break;
        }
        unsigned int nLocal9 = pArg1->n1C + nLocal8 * nLocal7 + 6;
        pLocal5 = (Object_1435699A0_2*)((long long)pLocal5 + (unsigned long long)nLocal9);
    }
    unsigned int nLocal10 = (unsigned int)((long long)pLocal6 - (long long)pArg1->p68);
    if (nLocal10 > nLocal2)
    {
        Object_1435699A0_4 tLocal11;
        sub_000000014355BE40(&tLocal11, &pArg1->n08);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 435, (char const*)"Invalid patch manifest block. Block data corrupted, using key: %s", &tLocal11);
        return 8;
    }
    Object_1435699A0_5 tLocal12;
    sub_000000014356B010(&tLocal12, pArg1->p68, (void*)(unsigned long long)nLocal10);
    if (!sub_0000000140FB2D00(&pArg2->n10, &tLocal12, (void*)16))
    {
        Object_1435699A0_6 tLocal13;
        sub_000000014355BE40(&tLocal13, &pArg1->n08);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 446, (char const*)"Invalid patch manifest block. Block hash mismatch, using key: %s", &tLocal13);
        return 8;
    }
    return 0;
}
