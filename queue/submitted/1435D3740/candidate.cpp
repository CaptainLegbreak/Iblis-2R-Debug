// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435D3740;
struct Object_1435D3970;
struct Object_1435D3740
{
    unsigned char n00;                      // 0x00
};
struct Object_1435D3970
{
    bool sub_00000001435D3970(void*, void*, void*, int, unsigned int*);   // 0x00000001435D3970
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x18];
    long long n30;                          // 0x30
    char _unk0x38[0x18];
    unsigned int n50;                       // 0x50
};

void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
int sub_0000000143582860(void*, void*);   // 0x0000000143582860
bool sub_00000001435D3AA0(void*, void*, void*, void*, int, void*);   // 0x00000001435D3AA0
bool sub_00000001435D3D00(void*, void*, void*, void*, int, void*);   // 0x00000001435D3D00
bool sub_00000001435D3F20(void*, int, void*, void*, void*, int, void*);   // 0x00000001435D3F20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D3740
unsigned char sub_00000001435D3740(Object_1435D3970* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, unsigned int* pArg7, Object_1435D3740* pArg8)
{
    bool bLocal1 = false;
    int nLocal2 = sub_0000000143582860(pArg5, pArg6);
    switch ((unsigned int)nLocal2)
    {
    case 0:
        return 3;
    case 1:
        bLocal1 = pArg1->sub_00000001435D3970(pArg5, pArg6, pArg3, nArg4, pArg7);
        break;
    case 2:
        bLocal1 = sub_00000001435D3AA0(pArg1, pArg5, pArg6, pArg3, nArg4, pArg7);
        break;
    case 3:
        bLocal1 = sub_00000001435D3D00(pArg1, pArg5, pArg6, pArg3, nArg4, pArg7);
        break;
    case 5:
        bLocal1 = sub_00000001435D3F20(pArg1, nArg2, pArg5, pArg6, pArg3, nArg4, pArg7);
        break;
    case 4:
    case 6:
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp", 348, (char const*)"Invalid encoding specifier: invalid encoding detected in block for e-spec '%s'", pArg1->p10);
        return 3;
    }
    if (Byte(bLocal1) != Byte(0))
        return bLocal1;
    long long nLocal3 = (unsigned long long)pArg1->n50 + pArg1->n30;
    sub_00000001434E4CA0(&pArg8->n00, (void*)nLocal3, (void*)(unsigned long long)*pArg7);
    return 0;
}
