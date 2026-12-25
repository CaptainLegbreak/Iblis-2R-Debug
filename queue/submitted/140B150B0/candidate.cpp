// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B150B0;
struct Object_140B150B0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000140B17510(void*);   // 0x0000000140B17510
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000140B150B0
void sub_0000000140B150B0(Object_140B150B0* pArg1)
{
    pArg1->n30 = 0;
    pArg1->n20 = 0;
    void* pLocal1 = pArg1;
    void* pLocal2;
    pArg1->p28 = sub_0000000140B17510(Named_1413C20E0::GetName(pLocal1, &pLocal2));
}
