// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B159B0;
struct Object_140B159B0_1;
struct Object_140B159B0_2;
struct Object_140B159B0_3;
struct Object_140B159B0_4;
struct Object_140B159B0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
};
struct Object_140B159B0_1
{
    void* p00;                          // 0x00
};
struct Object_140B159B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B159B0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140B159B0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140B16EC0(void**, void*, void*);   // 0x0000000140B16EC0
void* sub_0000000140B17510(void*);   // 0x0000000140B17510
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000140B18B20(void*);   // 0x0000000140B18B20
// iblis: differs the caller takes 8 bytes
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B159B0
void sub_0000000140B159B0(Object_140B159B0* pArg1, unsigned int nArg2, void* pArg3, Object_140B159B0_3* pArg4)
{
    if ((void*)(unsigned long long)nArg2 >= sub_0000000140B18B20(pArg1))
    {
        return;
    }
    if ((void*)(unsigned long long)nArg2 == (char*)sub_0000000140B18B20(pArg1) - 1)
    {
        if (!pArg1->n20)
        {
            return;
        }
        unsigned long long nLocal1 = (unsigned long long)pArg1->n20;
        void* pLocal2 = pArg1;
        void* pLocal6;
        void* pLocal5;
        void* pLocal4 = sub_0000000140B17510(sub_0000000140B16EC0(&pLocal6, ((Object_140B159B0_1*)Named_1413C20E0::GetName(pLocal2, &pLocal5))->p00, &((Object_140B159B0_2*)(unsigned long long)nArg2)->n00));
        memcpy(pArg3, pLocal4, nLocal1);
        pArg4->n00 = pArg1->n20;
        return;
    }
    void* pLocal7 = pArg1;
    void* pLocal10;
    void* pLocal9;
    memcpy(pArg3, sub_0000000140B17510(sub_0000000140B16EC0(&pLocal10, ((Object_140B159B0_1*)Named_1413C20E0::GetName(pLocal7, &pLocal9))->p00, &((Object_140B159B0_4*)(unsigned long long)nArg2)->n00)), 491);
    pArg4->n00 = 491;
}
