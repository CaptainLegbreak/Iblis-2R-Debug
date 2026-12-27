// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14335EF00;
struct Object_14335EF00_1;
struct Object_14335EF00_2;
struct Object_14335EF00_3;
#pragma pack(push, 1)
struct Object_14335EF00_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    void* ap14[1];                          // 0x14
    char _unk0x1C[0x1C];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
#pragma pack(pop)
struct Object_14335EF00_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0xB80];
    unsigned char nB98;                     // 0xB98
};
struct Object_14335EF00_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    Object_14335EF00* p08;                  // 0x08
};
struct Object_14335EF00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140380FA0(void*);   // 0x0000000140380FA0
void sub_000000014076A120(void*, void*);   // 0x000000014076A120
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014332CB10(void*);   // 0x000000014332CB10
int sub_0000000143348FC0(void*);   // 0x0000000143348FC0
void* sub_000000014336E630(void*);   // 0x000000014336E630
void* ComputeRegisterRange(unsigned int, void**);   // 0x000000014338F640
void sub_00000001433B8340(void*, void*);   // 0x00000001433B8340
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx12 { namespace Device { void* CreateShader(Object_14335EF00_2* pArg1, Object_14101D360* pArg2, Object_14335EF00_1* desc, Object_14335EF00_3** pArg4, void* fnShaderDataRelease); } }

// 0x000000014335EF00
void* pm_dx12::Device::CreateShader(Object_14335EF00_2* pArg1, Object_14101D360* pArg2, Object_14335EF00_1* desc, Object_14335EF00_3** pArg4, void* fnShaderDataRelease)
{
    Object_14335EF00* header = desc->p08;
    if (header->n00 != 3)
    {
        void* pLocal2;
        Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::Device::CreateShader", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Invalid Shader Version: %u", header->n00);
        return pArg2;
    }
    Object_14335EF00_3* shader = (Object_14335EF00_3*)sub_000000014336E630(pArg1->p10);
    shader->n10 = desc->n01;
    void* pLocal5 = ComputeRegisterRange(1, (void**)(&header->n28));
    shader->ap14[0] = pLocal5;
    void* pLocal6 = ComputeRegisterRange(1, (void**)(&header->n08));
    shader->ap14[2] = pLocal6;
    void* pLocal7 = ComputeRegisterRange(2, (void**)(&header->n10));
    shader->ap14[1] = pLocal7;
    void* pLocal8 = ComputeRegisterRange(1, (void**)(&header->n20));
    shader->ap14[3] = pLocal8;
    shader->p38 = sub_000000014332CB10(&header->n30);
    shader->p40 = (void*)(unsigned long long)(unsigned int)sub_0000000143348FC0(&header->n30);
    sub_000000014076A120(&shader->n48, sub_0000000140380FA0(fnShaderDataRelease));
    sub_00000001433B8340(&pArg1->nB98, desc);
    *pArg4 = shader;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
