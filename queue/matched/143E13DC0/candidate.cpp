// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E14070;
struct Object_143E13DC0;
struct Object_143E13DC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

extern char g_0000000148936070[];   // 0x0000000148936070
namespace D2GameVersionService { 
void AddEventCallback(void*, void*);   // 0x0000000143E13E80
}
void* sub_0000000143E14070(Object_143E14070*);   // 0x0000000143E14070
void* sub_0000000143E147D0(void*);   // 0x0000000143E147D0

// 0x0000000143E13DC0
void* sub_0000000143E13DC0(Object_143E13DC0* pArg1, void* pArg2)
{
    sub_0000000143E147D0(pArg1);
    pArg1->p00 = g_0000000148936070;
    pArg1->p08 = pArg2;
    sub_0000000143E14070((Object_143E14070*)(&pArg1->n10));
    D2GameVersionService::AddEventCallback(pArg1, &pArg1->n10);
    return pArg1;
}
