// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B18A60;
struct Object_140B14F90;
struct Object_140B14F90_1;
struct Object_140B14F90
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_140B14F90_1
{
    void* _unk0x00[2];
};

void* sub_0000000140B17510(void*);   // 0x0000000140B17510
namespace Named_1413C20E0 { 
void* GetName(void*, void*);   // 0x0000000140B18140
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_0000000140B18A60(Object_140B18A60*, unsigned long long);   // 0x0000000140B18A60

// 0x0000000140B14F90
void sub_0000000140B14F90(Object_140B14F90* pArg1, unsigned int nArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140B18A60((Object_140B18A60*)pLocal1, (unsigned long long)nArg2);
    pArg1->n30 = 0;
    void* pLocal2 = pArg1;
    Object_140B14F90_1 tLocal3;
    pArg1->p28 = sub_0000000140B17510(Named_1413C20E0::GetName(pLocal2, &tLocal3));
}
