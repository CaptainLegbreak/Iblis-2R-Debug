// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410249B0;
struct Object_143F01A40;
struct Object_143F01A40_1;
struct Object_143F01A40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x13];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
};
struct Object_143F01A40
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014042D1D0();   // 0x000000014042D1D0
void* sub_000000014042D320();   // 0x000000014042D320
void* sub_000000014042D3F0();   // 0x000000014042D3F0
void* sub_000000014042DB50();   // 0x000000014042DB50
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_000000014161B270(void*, int);   // 0x000000014161B270
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000143F01A40
void sub_0000000143F01A40(Object_143F01A40* pArg1)
{
    if (!pArg1->n198)
    {
        Object_1410249B0* pLocal1 = (Object_1410249B0*)Renderer::GetInstance();
        Object_143F01A40_1* pLocal2 = (Object_143F01A40_1*)sub_00000001410249B0(pLocal1);
        void* pLocal3 = sub_0000000140FAE950(pArg1, (void*)"AntiAliasing");
        if (pLocal3)
        {
            void* pLocal4 = sub_000000014042DB50();
            sub_0000000142A48110(pLocal4, pLocal2->n20);
            sub_000000014161B270(pLocal3, sub_0000000142A47E70(pLocal4));
        }
        void* pLocal5 = sub_0000000140FAE950(pArg1, (void*)"AmbientOcclusionQuality");
        if (pLocal5)
        {
            void* pLocal6 = sub_000000014042D3F0();
            sub_0000000142A48110(pLocal6, pLocal2->n34);
            sub_000000014161B270(pLocal5, sub_0000000142A47E70(pLocal6));
        }
        void* pLocal7 = sub_0000000140FAE950(pArg1, (void*)"TextureAnisotropy");
        if (pLocal7)
        {
            void* pLocal8 = sub_000000014042D320();
            sub_0000000142A48110(pLocal8, pLocal2->n00);
            sub_000000014161B270(pLocal7, sub_0000000142A47E70(pLocal8));
        }
        void* pLocal9 = sub_0000000140FAE950(pArg1, (void*)"TextureQuality");
        if (pLocal9)
        {
            void* pLocal10 = sub_000000014042D1D0();
            sub_0000000142A48110(pLocal10, pLocal2->n48 - 2);
            sub_000000014161B270(pLocal9, sub_0000000142A47E70(pLocal10));
        }
    }
}
