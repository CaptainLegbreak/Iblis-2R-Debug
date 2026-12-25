// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143154360;
struct Object_143154360_1;
struct Object_143155550;
struct Object_143154360_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct Object_143154360
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000142CC4770(void*);   // 0x0000000142CC4770
int sub_00000001431537B0(void*, int, int, void*, void*, void*);   // 0x00000001431537B0
void* sub_0000000143155550(Object_143155550*);   // 0x0000000143155550
bool sub_0000000143155590(void*);   // 0x0000000143155590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143B642F0(int);   // 0x0000000143B642F0

// 0x0000000143154360
bool sub_0000000143154360(Object_143154360* pArg1, Object_143155550* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, void* pArg7, unsigned char nArg8, unsigned char nArg9, int nArg10)
{
    if (!sub_0000000143155590(pArg1))
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 92, (char const*)"Attempt to InitializeDLSSFeature without NGX being initialized.");
        return false;
    }
    int nLocal1 = 1;
    int nLocal2 = 1;
    int nLocal3 = 0xBAD00000;
    int nLocal4 = 1;
    int nLocal5 = 4;
    nLocal5 |= nLocal4 != 0 ? 2 : 0;
    nLocal5 |= nArg5 != 0 ? 1 : 0;
    nLocal5 |= nArg6 ? 8 : 0;
    nLocal5 |= nArg8 ? 32 : 0;
    nLocal5 |= nArg9 ? 64 : 0;
    Object_143154360_1 tLocal6;
    sub_00000001403361E0(&tLocal6, (void*)28);
    tLocal6.n00 = (int)pArg3;
    tLocal6.n04 = *(int*)((char*)&pArg3 + 4);
    tLocal6.n08 = (int)pArg4;
    tLocal6.n0C = *(int*)((char*)&pArg4 + 4);
    tLocal6.n10 = nArg10;
    tLocal6.n14 = nLocal5;
    void* pLocal7 = pArg1->p08;
    void* pLocal8 = sub_0000000143155550(pArg2);
    nLocal3 = sub_00000001431537B0(pLocal8, nLocal1, nLocal2, &pArg1->n10, pLocal7, &tLocal6);
    if ((nLocal3 & 0xFFF00000) == 0xBAD00000)
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 124, (char const*)"Failed to create DLSS Features = 0x%08x, info: %ls", nLocal3, sub_0000000143B642F0(nLocal3));
        return false;
    }
    return sub_0000000142CC4770(pArg1);
}
