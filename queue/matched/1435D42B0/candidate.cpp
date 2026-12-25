// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435D42B0;
struct Object_1435D4890;
struct Object_1435D42B0
{
    unsigned char n00;                      // 0x00
};
struct Object_1435D4890
{
    bool sub_00000001435D4890(void*, void*, void*, int, void*);   // 0x00000001435D4890
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x18];
    long long n30;                          // 0x30
    char _unk0x38[0x18];
    unsigned int n50;                       // 0x50
};

void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
int sub_0000000143582860(void*, void*);   // 0x0000000143582860
bool sub_00000001435D44B0(void*, void*, void*, void*, int, void*);   // 0x00000001435D44B0
bool sub_00000001435D45D0(void*, void*, void*, void*, int, void*);   // 0x00000001435D45D0
bool sub_00000001435D4740(void*, void*, void*, void*, int, void*);   // 0x00000001435D4740
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D42B0
unsigned char sub_00000001435D42B0(Object_1435D4890* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, unsigned int* pArg6, Object_1435D42B0* pArg7)
{
    bool bLocal1 = false;
    int nLocal2 = sub_0000000143582860(pArg4, pArg5);
    switch ((unsigned int)nLocal2)
    {
    case 0:
        return 3;
    case 1:
        bLocal1 = sub_00000001435D44B0(pArg1, pArg4, pArg5, pArg2, nArg3, pArg6);
        break;
    case 2:
        bLocal1 = sub_00000001435D45D0(pArg1, pArg4, pArg5, pArg2, nArg3, pArg6);
        break;
    case 3:
        bLocal1 = sub_00000001435D4740(pArg1, pArg4, pArg5, pArg2, nArg3, pArg6);
        break;
    case 4:
        bLocal1 = pArg1->sub_00000001435D4890(pArg4, pArg5, pArg2, nArg3, pArg6);
        break;
    case 5:
    case 6:
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 664, (char const*)"Invalid encoding specifier: invalid encoding detected in '%s'", pArg1->p10);
        return 3;
    }
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    long long nLocal3 = (unsigned long long)pArg1->n50 + pArg1->n30;
    sub_00000001434E4CA0(&pArg7->n00, (void*)nLocal3, (void*)(unsigned long long)*pArg6);
    return 0;
}
