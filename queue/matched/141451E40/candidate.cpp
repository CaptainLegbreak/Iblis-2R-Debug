// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B1310;
struct Object_1403B1580;
struct Object_141451E40;
struct Object_141451E40
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x44];
    void* p50;                          // 0x50
};

void* sub_00000001403B1310(Object_1403B1310*);   // 0x00000001403B1310
void* sub_00000001403B1580(Object_1403B1580*, void*);   // 0x00000001403B1580
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_000000014109B230(void*, int);   // 0x000000014109B230
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141451E40
void sub_0000000141451E40(Object_141451E40* pArg1)
{
    void* pLocal1 = sub_00000001403B1310((Object_1403B1310*)sub_0000000140A2E750());
    void* pLocal2 = pArg1->p50;
    sub_00000001403B1580((Object_1403B1580*)pLocal1, pLocal2);
    void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal4 = pArg1->n08;
    sub_000000014109B230(pLocal3, nLocal4);
}
