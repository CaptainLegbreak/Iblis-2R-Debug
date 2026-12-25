// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B156E0;
struct Object_140B156E0_1;
struct Object_140B156E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
};
struct Object_140B156E0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140B16EC0(void**, void*, void*);   // 0x0000000140B16EC0
void* sub_0000000140B17510(void*);   // 0x0000000140B17510
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}
int sub_0000000140B18B20(void*);   // 0x0000000140B18B20

// 0x0000000140B156E0
bool sub_0000000140B156E0(Object_140B156E0* pArg1)
{
    if ((pArg1->n30 + 1) >= (unsigned int)sub_0000000140B18B20(pArg1))
    {
        return false;
    }
    ++pArg1->n30;
    pArg1->n20 = 0;
    void* pLocal2 = (void*)(unsigned long long)pArg1->n30;
    void* pLocal3 = pArg1;
    void* pLocal5;
    void* pLocal4 = ((Object_140B156E0_1*)Named_1413C20E0::GetName(pLocal3, &pLocal5))->p00;
    void* pLocal6;
    pArg1->p28 = sub_0000000140B17510(sub_0000000140B16EC0(&pLocal6, pLocal4, pLocal2));
    return true;
}
