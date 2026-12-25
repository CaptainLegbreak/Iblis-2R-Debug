// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143154610;
struct Renderer;
struct Object_143154610
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Renderer
{
    void Flush();   // 0x0000000142B87080
    unsigned char n00;                      // 0x00
};

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000143155590(void*);   // 0x0000000143155590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143B642F0(int);   // 0x0000000143B642F0
int sub_0000000143B65B00(void*);   // 0x0000000143B65B00

// 0x0000000143154610
void sub_0000000143154610(Object_143154610* pArg1)
{
    if (!sub_0000000143155590(pArg1))
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 135, (char const*)"Attempt to ReleaseDLSSFeatures without NGX being initialized.");
        return;
    }
    ((Renderer*)sub_0000000142B78350())->Flush();
    int nLocal1 = pArg1->p10 ? sub_0000000143B65B00(pArg1->p10) : 1;
    if ((nLocal1 & 0xFFF00000) == 0xBAD00000)
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 144, (char const*)"Failed to NVSDK_NGX_D3D12_ReleaseFeature, code = 0x%08x, info: %ls", nLocal1, sub_0000000143B642F0(nLocal1));
    pArg1->p10 = nullptr;
}
