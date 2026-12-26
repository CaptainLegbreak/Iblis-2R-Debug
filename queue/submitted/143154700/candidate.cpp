// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143154700;
struct Object_143154700_1;
struct Object_143154700_2;
#pragma pack(push, 1)
struct Object_143154700
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    void* p14;                          // 0x14
};
#pragma pack(pop)
struct Object_143154700_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143154700_2
{
    float f00;                          // 0x00
};

void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
int sub_00000001431535D0(void*, int, int, int, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001431535D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000143155590(void*);   // 0x0000000143155590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143B642F0(int);   // 0x0000000143B642F0

// 0x0000000143154700
bool sub_0000000143154700(Object_143154700_1* pArg1, void* pArg2, int nArg3, Object_143154700* pArg4)
{
    if (!sub_0000000143155590(pArg1))
    {
        pArg4->p04 = pArg2;
        pArg4->p0C = pArg2;
        pArg4->p14 = pArg2;
        pArg4->f00 = 0.0f;
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 159, "NGX was not initialized when querying Optimal Settings");
        return false;
    }
    int nLocal1 = sub_00000001431535D0(pArg1->p08, *(int*)&pArg2, *(int*)((char*)&pArg2 + 4), nArg3, &pArg4->p04, (char*)pArg4 + 8, &pArg4->p0C, (char*)pArg4 + 16, &pArg4->p14, (char*)pArg4 + 24, (&pArg4->f00));
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    pArg4->f00 = ((Object_143154700_2*)sub_00000001404ED230(&pArg4->f00, &fLocal3, &fLocal2))->f00;
    if ((nLocal1 & 0xFFF00000) == -0x45300000)
    {
        pArg4->p04 = pArg2;
        pArg4->p0C = pArg2;
        pArg4->p14 = pArg2;
        pArg4->f00 = 0.0f;
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 181, "Querying Optimal Settings failed! code = 0x%08x, info: %ls", nLocal1, sub_0000000143B642F0(nLocal1));
        return false;
    }
    return true;
}
