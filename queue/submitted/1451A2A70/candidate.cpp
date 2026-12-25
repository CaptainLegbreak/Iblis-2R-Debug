// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C39E0;
struct Object_14518DE10_1;
struct Object_1451A2A70;
struct Object_1451A2A70_1;
struct Object_1451A2A70_2;
struct Object_1451A2A70
{
    unsigned char n00;                  // 0x00
};
struct Object_1451A2A70_1
{
    void* p00;                          // 0x00
};
struct Object_1451A2A70_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C29B0(void*);   // 0x00000001403C29B0
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
namespace D2OwnerStrc { 
void* GetHandle(void*, void*);   // 0x00000001403C3A30
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_000000014518DE10(Object_14518DE10_1*, void*, void*, char);   // 0x000000014518DE10
void* sub_000000014518F730(void*, void*);   // 0x000000014518F730

// 0x00000001451A2A70
void* sub_00000001451A2A70(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140397710(pArg1);
    char nLocal3;
    unsigned char nLocal2 = ((Object_1451A2A70*)sub_000000014518F730(&nLocal3, &nArg2))->n00;
    unsigned char nLocal4 = nLocal2;
    void* pLocal6;
    void* pLocal5 = ((Object_1451A2A70_1*)D2OwnerStrc::GetHandle(pArg1, &pLocal6))->p00;
    void* pLocal7 = pLocal5;
    void* pLocal9;
    void* pLocal8 = ((Object_1451A2A70_2*)sub_00000001403C39E0((Object_1403C39E0*)pArg1, &pLocal9))->p00;
    void* pLocal10 = pLocal8;
    void* pLocal12;
    void* pLocal11 = sub_00000001403C29B0(sub_000000014518DE10((Object_14518DE10_1*)(&pLocal12), pLocal10, pLocal7, (char)nLocal4));
    sub_00000001403C2FA0((long long*)pArg1, (long long)pLocal11, (long long)pLocal1);
    return pArg1;
}
