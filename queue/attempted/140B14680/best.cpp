// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B14680;
struct Object_140B14680_1;
struct Object_140B14680
{
    char _unk0x00[0x20];
    unsigned int n20;                            // 0x20
    char _unk0x24[0xC];
    unsigned int n30;                   // 0x30
};
struct Object_140B14680_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140B16210(int, void*);   // 0x0000000140B16210
void* sub_0000000140B16EC0(void**, void*, void*);   // 0x0000000140B16EC0
void* sub_0000000140B174E0(void*);   // 0x0000000140B174E0
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
}
unsigned int sub_0000000140B18B10(void*);   // 0x0000000140B18B10

// 0x0000000140B14680
bool sub_0000000140B14680(Object_140B14680* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = (int)(long long)sub_0000000140B16210(nArg2, pArg3);
    void* pLocal2 = (void*)(unsigned long long)pArg1->n30;
    void* pLocal3 = pArg1;
    void* pLocal5;
    void* pLocal4 = ((Object_140B14680_1*)Named_1413C20E0::GetName(pLocal3, &pLocal5))->p00;
    void* pLocal6;
    if (!(sub_0000000140B18B10(sub_0000000140B174E0(sub_0000000140B16EC0(&pLocal6, pLocal4, pLocal2))) >= pArg1->n20 + nLocal1))
    {
        return false;
    }
    return true;
}
