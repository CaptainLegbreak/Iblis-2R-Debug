// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140618580;
struct Object_140618580_1;
struct Object_1432C3BC0;
struct Object_1432C3BC0_1;
struct Object_1432ED150_2;
struct Object_1432ED150_4;
struct Object_143325440;
namespace pm_api { struct DeviceData; }
struct Object_1432EBF30_1;
struct Object_1432EBF30_2;
struct Object_1432EBF30_3;
struct Object_1432EBF30_4;
namespace pm_dx11 { struct DeviceObjects; }
struct Object_1432EBF30_6;
struct Object_1432EBF30_7;
struct Object_1432EBF30_8;
struct Object_1432EBF30_9;
struct Object_1432EBF30_10;
struct Object_1432EBF30_11;
struct pmMemoryInfo;
struct Bits32_0_1 { unsigned int b : 1; };
struct Bits32_1_1 { unsigned int : 1; unsigned int b : 1; };
struct Bits32_2_1 { unsigned int : 2; unsigned int b : 1; };
struct Bits32_4_1 { unsigned int : 4; unsigned int b : 1; };
struct Bits32_5_1 { unsigned int : 5; unsigned int b : 1; };
struct Bits32_9_1 { unsigned int : 9; unsigned int b : 1; };
struct Bits32_10_1 { unsigned int : 10; unsigned int b : 1; };
struct Bits32_17_1 { unsigned int : 17; unsigned int b : 1; };
struct Bits32_18_1 { unsigned int : 18; unsigned int b : 1; };
struct Bits32_19_1 { unsigned int : 19; unsigned int b : 1; };
struct Bits32_22_1 { unsigned int : 22; unsigned int b : 1; };
struct Bits32_24_1 { unsigned int : 24; unsigned int b : 1; };
struct Bits32_25_1 { unsigned int : 25; unsigned int b : 1; };
struct Bits32_26_1 { unsigned int : 26; unsigned int b : 1; };
struct Bits32_28_1 { unsigned int : 28; unsigned int b : 1; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
namespace pm_api {
struct DeviceData
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
}
struct Object_1432EBF30_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0xB5];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x42];
    unsigned char a102[6];
    int n108;                               // 0x108
    char _unk0x10C[0x4];
    void* p110;                             // 0x110
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    char _unk0x184[0x8];
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    float f194;                             // 0x194
    float f198;                             // 0x198
    float f19C;                             // 0x19C
    float f1A0;                             // 0x1A0
    float f1A4;                             // 0x1A4
    unsigned char n1A8;                     // 0x1A8
    unsigned char n1A9;                     // 0x1A9
    E8 n1AA;                                // 0x1AA
    unsigned char n1AB;                     // 0x1AB
    unsigned char n1AC;                     // 0x1AC
    unsigned char n1AD;                     // 0x1AD
    unsigned char n1AE;                     // 0x1AE
    unsigned char n1AF;                     // 0x1AF
    int n1B0;                               // 0x1B0
    unsigned int n1B4;                      // 0x1B4
};
struct Object_1432EBF30_2
{
    char _unk0x00[0xA];
};
struct Object_1432EBF30_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x9];
    E8 n2A;                                 // 0x2A
};
struct Object_1432EBF30_4
{
    char _unk0x00[0x20];
    void* m_instance;                       // 0x20
    char _unk0x28[0x40];
    int n68;                                // 0x68
    char _unk0x6C[0x14];
    void* p80;                              // 0x80
};
namespace pm_dx11 {
struct DeviceObjects
{
    char _unk0x00[0x20];
    void* d3dDevice;                        // 0x20
    void* d3dDevice1;                       // 0x28
    void* d3dDevice2;                       // 0x30
    void* d3dDevice3;                       // 0x38
    char _unk0x40[0x18];
    int featureLevel;                       // 0x58
    char _unk0x5C[0x4];
    void* ext;                              // 0x60
};
}
struct Object_1432EBF30_6
{
    int n00;                                // 0x00
};
struct Object_1432EBF30_7
{
    int n00;                                // 0x00
};
struct Object_1432EBF30_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1432EBF30_9
{
    void* _unk0x00[3];
    int _unk0x18;
    int n1C;                                // 0x1C
    void* _unk0x20[3];
};
struct Object_1432EBF30_10
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_1432EBF30_11
{
    int _unk0x00;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    int _unk0x18;
    int n1C;                                // 0x1C
};
struct pmMemoryInfo
{
    unsigned long long n00;                 // 0x00
    char _unk0x08[0x28];
};
struct Interface_1432EBF30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(int, void*, int);
};
struct Interface_1432EBF30_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
namespace pm_win32 { namespace Instance {
void OverrideCaps(Object_1432C3BC0_1*, Object_1432C3BC0*);   // 0x00000001432C3BC0
} }
bool sub_00000001432E80A0(int);   // 0x00000001432E80A0
int sub_00000001432E80F0(int, int);   // 0x00000001432E80F0
void* sub_00000001432ED150(Object_1432ED150_4*, void*, Object_1432ED150_2*, unsigned char);   // 0x00000001432ED150
void sub_000000014331D430(void*, void*);   // 0x000000014331D430
void sub_0000000143325440(Object_143325440**, unsigned char);   // 0x0000000143325440
void* sub_00000001433287F0(void*, void*);   // 0x00000001433287F0
void sub_00000001433288D0(void*, void*);   // 0x00000001433288D0
bool sub_0000000143340EF0(void*);   // 0x0000000143340EF0
bool bcIsRemoteDesktopSession();   // 0x00000001437C2070

// 0x00000001432EBF30
void sub_00000001432EBF30(Object_1432EBF30_4* pArg1, Object_1432EBF30_3* gpu, pm_dx11::DeviceObjects* objects, pm_api::DeviceData* deviceData)
{
    Object_1432EBF30_1* caps = (Object_1432EBF30_1*)(&deviceData->n10);
    caps->n00 = 2;
    caps->n01 = 1;
    *(Object_1432EBF30_2*)(&caps->n02) = *(Object_1432EBF30_2*)(&gpu->n20);
    pm_win32::Instance::OverrideCaps((Object_1432C3BC0_1*)pArg1->m_instance, (Object_1432C3BC0*)caps);
    caps->nB8 = objects->featureLevel;
    void* SupportShaderModel;
    sub_000000014331D430(&SupportShaderModel, caps);
    sub_0000000143325440((Object_143325440**)(&SupportShaderModel), 0);
    if (objects->featureLevel >= 0x9300)
    {
        sub_0000000143325440((Object_143325440**)(&SupportShaderModel), 1);
    }
    if (objects->featureLevel >= 0xA000)
    {
        sub_0000000143325440((Object_143325440**)(&SupportShaderModel), 2);
    }
    if (objects->featureLevel >= 0xA100)
    {
        sub_0000000143325440((Object_143325440**)(&SupportShaderModel), 3);
    }
    if (objects->featureLevel >= 0xB000)
    {
        sub_0000000143325440((Object_143325440**)(&SupportShaderModel), 4);
    }
    caps->a102[0] = 1;
    caps->n108 = 0;
    if (objects->featureLevel >= 0xB000)
    {
        caps->n11C = 0x4000;
        caps->n120 = 0x4000;
        caps->n124 = 0x4000;
        caps->n128 = 0x800;
        int nLocal3 = 0x800;
        int nLocal4 = 0x800;
        caps->n12C = ((Object_1432EBF30_6*)sub_0000000140618580((Object_140618580*)(&nLocal4), (Object_140618580_1*)(&nLocal3)))->n00;
    }
    else
    {
        if (objects->featureLevel >= 0xA000)
        {
            caps->n118 = 0x8000000;
            caps->n11C = 0x2000;
            caps->n120 = 0x2000;
            caps->n124 = 0x2000;
            caps->n128 = 0x800;
            int nLocal5 = 512;
            int nLocal6 = 512;
            caps->n12C = ((Object_1432EBF30_6*)sub_0000000140618580((Object_140618580*)(&nLocal6), (Object_140618580_1*)(&nLocal5)))->n00;
        }
        else
        {
            if (objects->featureLevel >= 0x9300)
            {
                caps->n118 = 0x8000000;
                caps->n11C = 0x1000;
                caps->n120 = 0x1000;
                caps->n124 = 0x1000;
                caps->n128 = 256;
                caps->n12C = 0;
            }
            else
            {
                caps->n118 = 0x8000000;
                caps->n11C = 0x800;
                caps->n120 = 0x800;
                caps->n124 = 512;
                caps->n128 = 256;
                caps->n12C = 0;
            }
        }
    }
    caps->n130 = 0;
    caps->n134 = 0x10000;
    caps->n148 = 256;
    caps->n14C = 256;
    caps->n150 = 16;
    caps->n154 = 16;
    caps->n140 = 4;
    caps->n144 = 4;
    caps->n158 = 256;
    caps->n15C = 0x400;
    caps->n160 = 256;
    caps->n164 = 256;
    caps->n168 = 0;
    caps->n16C = 16;
    caps->n170 = 0;
    caps->n174 = 8;
    caps->n178 = objects->featureLevel >= 0x9200 ? 16 : 2;
    caps->n17C = objects->featureLevel >= 0xA000 ? 8 : (objects->featureLevel >= 0x9300 ? 4 : 1);
    caps->n180 = 32;
    caps->n18C = 0xFFFF;
    caps->n190 = 0xFFFF;
    caps->f194 = -32768.0f;
    caps->f198 = 32767.0f;
    caps->f19C = -16.0f;
    caps->f1A0 = 15.9899998f;
    caps->f1A4 = 0.0f;
    caps->n1A8 = objects->featureLevel >= 0xB100 ? (unsigned char)5 : (objects->featureLevel >= 0xB000 ? (unsigned char)4 : (unsigned char)0);
    caps->n1A9 = 0;
    caps->n1AA = (E8)0;
    caps->n1AB = 0;
    caps->n1AC = 0;
    caps->n1AD = 0;
    caps->n1AE = 0;
    caps->n1AF = 0;
    caps->p110 = (void*)4;
    if (objects->featureLevel >= 0x9200)
    {
        sub_00000001433288D0(&caps->p110, sub_00000001433287F0((void*)1, (void*)2));
    }
    ((Bits32_1_1*)&caps->n1B0)->b = objects->featureLevel >= 0x9200;
    caps->n1B0 |= 4;
    caps->n1B0 |= 8;
    ((Bits32_4_1*)&caps->n1B0)->b = objects->featureLevel >= 0xA000;
    ((Bits32_5_1*)&caps->n1B0)->b = objects->featureLevel >= 0xA000;
    caps->n1B0 |= 64;
    caps->n1B0 &= 0xFFFFFF7F;
    caps->n1B0 |= 256;
    ((Bits32_9_1*)&caps->n1B0)->b = objects->featureLevel >= 0x9200;
    ((Bits32_10_1*)&caps->n1B0)->b = objects->featureLevel >= 0xA000;
    caps->n1B0 |= 0x800;
    caps->n1B0 |= 0x1000;
    caps->n1B0 |= 0x2000;
    caps->n1B0 |= 0x4000;
    caps->n1B0 &= 0xFFFF7FFF;
    caps->n1B0 |= 0x10000;
    ((Bits32_17_1*)&caps->n1B0)->b = !sub_00000001432E80A0(sub_00000001432E80F0(pArg1->n68, 1)) && objects->featureLevel >= 0xA000;
    ((Bits32_18_1*)&caps->n1B0)->b = !sub_00000001432E80A0(sub_00000001432E80F0(pArg1->n68, 2)) && objects->featureLevel >= 0xB000;
    ((Bits32_19_1*)&caps->n1B0)->b = objects->featureLevel >= 0xB000;
    caps->n1B0 &= 0xFFDFFFFF;
    ((Bits32_22_1*)&caps->n1B0)->b = objects->featureLevel >= 0x9300;
    caps->n1B0 |= 0x800000;
    ((Bits32_24_1*)&caps->n1B0)->b = objects->featureLevel >= 0x9300;
    ((Bits32_25_1*)&caps->n1B0)->b = objects->featureLevel >= 0xB000;
    ((Bits32_26_1*)&caps->n1B0)->b = objects->featureLevel >= 0xB000;
    caps->n1B0 &= 0xF7FFFFFF;
    caps->n1B0 &= 0xDFFFFFFF;
    caps->n1B0 |= 0x40000000;
    caps->n1B0 &= 0x7FFFFFFF;
    caps->n1B4 |= 2;
    if (bcIsRemoteDesktopSession())
    {
        caps->n1B4 &= 0xFFFFFFFD;
    }
    caps->n1B4 |= 8;
    caps->n1B4 &= 0xFFFFFFEF;
    if (objects->featureLevel < 0xB000)
    {
        Object_1432EBF30_7 tLocal7 = {};
        if (((Interface_1432EBF30*)objects->d3dDevice)->vf33(4, &tLocal7, 4) >= 0 && tLocal7.n00)
        {
            caps->n1B0 |= 0x80000;
            caps->n1A8 = 1;
        }
    }
    Object_1432EBF30_8 tLocal8 = {};
    if (((Interface_1432EBF30*)objects->d3dDevice)->vf33(8, &tLocal8, 8) >= 0)
    {
        ((Bits32_31_1*)&caps->n1B0)->b = tLocal8.n00 == 2 && tLocal8.n04 == 2;
    }
    if (objects->d3dDevice1)
    {
        Object_1432EBF30_9 tLocal9 = {};
        if (((Interface_1432EBF30*)objects->d3dDevice)->vf33(5, &tLocal9, 56) >= 0)
        {
            ((Bits32_28_1*)&caps->n1B0)->b = tLocal9.n1C;
        }
    }
    if (objects->d3dDevice2)
    {
        Object_1432EBF30_10 tLocal10 = {};
        if (((Interface_1432EBF30*)objects->d3dDevice)->vf33(10, &tLocal10, 16) >= 0)
        {
            ((Bits32_0_1*)&caps->n1B0)->b = tLocal10.n04 != 0;
        }
    }
    ((Bits32_2_1*)&caps->n1B4)->b = gpu->n2A == (E8)2;
    if (objects->d3dDevice3)
    {
        Object_1432EBF30_11 tLocal11 = {};
        if (((Interface_1432EBF30*)objects->d3dDevice)->vf33(14, &tLocal11, 32) >= 0)
        {
            ((Bits32_0_1*)&caps->nBC)->b = tLocal11.n04 != 0;
            ((Bits32_0_1*)&caps->n1B4)->b = tLocal11.n08 != 0;
            ((Bits32_2_1*)&caps->n1B4)->b = tLocal11.n1C != 0;
        }
    }
    if (objects->featureLevel >= 0xB000)
    {
        pmMemoryInfo memoryInfo;
        sub_00000001432ED150((Object_1432ED150_4*)pArg1, &memoryInfo, (Object_1432ED150_2*)objects, (unsigned char)(caps->n1B4 >> 2 & 1));
        unsigned int gpuMemoryInMB = (unsigned int)(memoryInfo.n00 / 0x400 / 0x400);
        unsigned long long minBufferSize = 0x8000000;
        unsigned long long maxBufferSize = (unsigned long long)(0.25f * (float)gpuMemoryInMB) * 0x400 * 0x400;
        if (maxBufferSize < minBufferSize)
        {
            maxBufferSize = minBufferSize;
        }
        if (maxBufferSize <= 0xFFFFFFFFLL)
        {
            caps->n118 = *(int*)((char*)&maxBufferSize + 0);
        }
        else
        {
            caps->n118 = -1;
        }
    }
    caps->n138 = caps->n118;
    caps->n13C = caps->n118;
    ((Bits32_5_1*)&caps->n1B4)->b = caps->n1AA > (E8)0;
    if (sub_0000000143340EF0(pArg1->p80))
    {
        caps->n1B4 |= 64;
        caps->n1B4 |= 128;
    }
    ((Interface_1432EBF30_1*)objects->ext)->vf4(caps);
}
