// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141119E80;
struct Object_142FE6D70;
struct Object_142FED820;
struct Object_142FED820
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001410C6F70(void*, void*);   // 0x00000001410C6F70
void sub_000000014110AC50(void*);   // 0x000000014110AC50
void* sub_000000014110FCE0(void*);   // 0x000000014110FCE0
void* sub_0000000141119E80(Object_141119E80*);   // 0x0000000141119E80
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142FE6D70(Object_142FE6D70*, void*);   // 0x0000000142FE6D70
void sub_0000000142FEE4E0(void*, void*, void*);   // 0x0000000142FEE4E0

// 0x0000000142FED820
void sub_0000000142FED820(Object_142FED820* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141119E80((Object_141119E80*)Renderer::GetInstance());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142FEE4E0(pLocal1, &pLocal3, pLocal2);
    if (sub_00000001410C6F70(&pLocal3, 0))
    {
        void* pLocal4 = sub_000000014110FCE0(&pLocal3);
        sub_0000000142FE6D70((Object_142FE6D70*)pLocal4, pArg2);
    }
    sub_000000014110AC50(&pLocal3);
}
