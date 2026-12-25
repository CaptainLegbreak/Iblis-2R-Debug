// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141644D80;
struct Object_141644D80
{
    long long _unk0x00[24];
};

extern void* g_0000000149A18C90;   // 0x0000000149A18C90
extern void* g_0000000149A18C98;   // 0x0000000149A18C98
extern void* g_0000000149A18CA0;   // 0x0000000149A18CA0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x0000000141644D80
void* sub_0000000141644D80(void* pArg1, void* pArg2)
{
    unsigned short nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = g_0000000149A18C90;
    Object_141644D80 tLocal4;
    sub_0000000140354F20(&tLocal4, pLocal3, pLocal1);
    sub_00000001403FEA90(&tLocal4, pArg2);
    sub_00000001403FEA90(&tLocal4, UISystem::GetRenderingToHD() ? g_0000000149A18CA0 : g_0000000149A18C98);
    sub_000000014052EDD0(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg1;
}
