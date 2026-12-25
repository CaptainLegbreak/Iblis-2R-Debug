// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C39E0;
struct Object_1403C3F70;
struct Object_1403C3F70_1;
struct Object_1403C3F70_2;
struct Object_1403C3F70
{
    void* p00;                          // 0x00
};
struct Object_1403C3F70_1
{
    void* p00;                          // 0x00
};
struct Object_1403C3F70_2
{
    void* _unk0x00[2];
};

void* sub_0000000140397710(void*);   // 0x0000000140397710
bool sub_00000001403B96E0(char);   // 0x00000001403B96E0
void* sub_00000001403BE220(void*, void*, void*, void*);   // 0x00000001403BE220
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403C29B0(void*);   // 0x00000001403C29B0
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
namespace D2OwnerStrc { 
void* GetHandle(void*, void*);   // 0x00000001403C3A30
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x00000001403C3F70
void* sub_00000001403C3F70(void* pArg1)
{
    void* pLocal1 = sub_0000000140397710(pArg1);
    void* pLocal3;
    void* pLocal2 = ((Object_1403C3F70*)D2OwnerStrc::GetHandle(pArg1, &pLocal3))->p00;
    void* pLocal5;
    void* pLocal4 = ((Object_1403C3F70_1*)sub_00000001403C39E0((Object_1403C39E0*)pArg1, &pLocal5))->p00;
    Object_1403C3F70_2 tLocal7;
    void* pLocal6 = sub_00000001403C29B0(sub_00000001403BE220(&tLocal7, pLocal4, pLocal2, (void*)sub_00000001403B96E0));
    sub_00000001403C2FA0((long long*)pArg1, (long long)pLocal6, (long long)pLocal1);
    return pArg1;
}
