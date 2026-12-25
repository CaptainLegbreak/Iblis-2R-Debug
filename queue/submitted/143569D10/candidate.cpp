// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143569D10;
struct Object_143569D10_1;
struct Object_143569D10_2;
struct Object_143569D10_3;
struct Object_143569D10_4;
struct Object_143569D10_5;
struct Object_143569D10_6;
struct Object_143569D10
{
    int n00;                            // 0x00
};
struct Object_143569D10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143569D10_2
{
    long long _unk0x00[5];
};
struct Object_143569D10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
};
struct Object_143569D10_4
{
    int _unk0x00[11];
};
struct Object_143569D10_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
};
struct Object_143569D10_6
{
    int n00;                            // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
int sub_0000000143549000(void*);   // 0x0000000143549000
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
unsigned long long sub_000000014356B0E0(void*);   // 0x000000014356B0E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// the member at the object's start
struct First_143569D10
{
    char a00[1];                        // 0x00
};

// 0x0000000143569D10
unsigned char sub_0000000143569D10(Object_143569D10_3* pArg1, void* pArg2, unsigned int nArg3, unsigned long long nArg4, Object_143569D10* pArg5)
{
    pArg5->n00 = 0;
    unsigned int nLocal1 = ((Object_143569D10_1*)nArg4)->n00;
    ++nArg4;
    int nLocal2 = 16;
    if (nLocal1 > 16)
    {
        Object_143569D10_2 tLocal3;
        sub_000000014355BE40(&tLocal3, &pArg1->n08);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 468, "Invalid patch manifest block. Too many records., using key: %s", &tLocal3);
        }
        return 8;
    }
    nArg4 += (unsigned long long)(unsigned int)pArg1->n1C;
    nArg4 += 5;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal1 && nLocal4 < nArg3; ++nLocal4)
    {
        Object_143569D10_5* pLocal5 = (Object_143569D10_5*)(&((Object_143569D10_4*)pArg2)[nLocal4]);
        memcpy(((First_143569D10*)pLocal5)->a00, (const void*)nArg4, (unsigned long long)(unsigned int)pArg1->n1D);
        nArg4 += (unsigned long long)(unsigned int)pArg1->n1D;
        pLocal5->n10 = (int)sub_000000014356B0E0((void*)nArg4);
        nArg4 += 5;
        memcpy(&pLocal5->n14, (const void*)nArg4, (unsigned long long)(unsigned int)pArg1->n1E);
        nArg4 += (unsigned long long)(unsigned int)pArg1->n1E;
        pLocal5->n24 = sub_0000000143549000((void*)nArg4);
        nArg4 += 4;
        pLocal5->n28 = pArg1->n1D;
        pLocal5->n29 = pArg1->n1E;
        pLocal5->n2A = ((Object_143569D10_1*)nArg4)->n00;
        ++nArg4;
    }
    pArg5->n00 = ((Object_143569D10_6*)sub_0000000140344000(&nLocal1, &nArg3))->n00;
    return 0;
}
