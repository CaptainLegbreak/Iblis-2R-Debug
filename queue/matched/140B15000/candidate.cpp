// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B15000;
struct Object_140B15000_1;
struct Object_140B15000_2;
#pragma pack(push, 1)
struct Object_140B15000
{
    char _unk0x00[0xD];
    int n0D;                            // 0x0D
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1EA];
    unsigned int n1FC;                  // 0x1FC
};
#pragma pack(pop)
struct Object_140B15000_1
{
    void* p00;                          // 0x00
};
struct Object_140B15000_2
{
    void* _unk0x00[2];
};

void* sub_0000000140B16EC0(void*, void*, void*);   // 0x0000000140B16EC0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140B17510(void*);   // 0x0000000140B17510
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B15000
void sub_0000000140B15000(void* pArg1, Object_140B15000* pArg2)
{
    if (!pArg2->n1FC)
    {
        return;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg2->n1FC;
    void* pLocal2 = (void*)(long long)pArg2->n0D;
    void* pLocal3 = pArg1;
    void* pLocal5;
    void* pLocal4 = ((Object_140B15000_1*)Named_1413C20E0::GetName(pLocal3, &pLocal5))->p00;
    Object_140B15000_2 tLocal7;
    void* pLocal6 = sub_0000000140B17510(sub_0000000140B16EC0(&tLocal7, pLocal4, pLocal2));
    memcpy(pLocal6, &pArg2->n11, nLocal1);
}
