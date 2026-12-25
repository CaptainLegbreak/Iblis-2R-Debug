// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC2F00;
struct Object_142D41290;
struct Object_1431E34F0;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_1431E34F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x4F];
    unsigned long long nD0;                 // 0xD0
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                    // 0x340
};
struct Object_142D41290
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void* sub_0000000142FE58B0();   // 0x0000000142FE58B0
void sub_00000001431489B0(void*);   // 0x00000001431489B0
void sub_0000000143149180(void*, void*);   // 0x0000000143149180
void* sub_00000001431E3C30(void*, void*, void*);   // 0x00000001431E3C30
void* sub_00000001431E3F80(void*, void*);   // 0x00000001431E3F80
void* sub_00000001431E44D0(void*, void*);   // 0x00000001431E44D0
void* sub_00000001431E45A0(void*, void*);   // 0x00000001431E45A0
void* sub_00000001431E5870(void*);   // 0x00000001431E5870

// 0x00000001431E34F0
void* sub_00000001431E34F0(Object_1431E34F0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n00);
    void* pLocal3 = &pArg1->n80;
    void* pLocal4 = sub_00000001431E44D0(pLocal3, (void*)(unsigned long long)sub_0000000142B782F0()->nIndex);
    if (pArg1->nD0 < (unsigned long long)sub_00000001431E5870(pLocal4))
    {
        unsigned long long nLocal5 = pArg1->nD0;
        ++pArg1->nD0;
        pLocal1 = *(void**)sub_00000001431E45A0(pLocal4, (void*)nLocal5);
    }
    else
    {
        void* pLocal6 = sub_0000000142FE58B0();
        sub_0000000142E707A0_Record* pLocal7 = sub_0000000142B782F0();
        void* pLocal8 = sub_00000001431E3C30(pLocal6, &pLocal7, (void*)"RenderGraph Compute CmdList");
        pLocal1 = *(void**)sub_00000001431E3F80(pLocal4, &pLocal8);
        ++pArg1->nD0;
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_00000001431489B0(pLocal1);
    if (nArg2)
        sub_0000000143149180(pLocal1, sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000142D41290((Object_142D41290*)Renderer::GetInstance())));
    return pLocal1;
}
