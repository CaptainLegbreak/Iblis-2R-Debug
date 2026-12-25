// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_141144C70;
struct Object_141144C70_1;
struct Object_141144C70
{
    char _unk0x00[0x58];
    unsigned int n58;                   // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
};
struct Object_141144C70_1
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
void* sub_000000014124FC60(void*, int);   // 0x000000014124FC60
void* sub_00000001413818A0(void*, void*);   // 0x00000001413818A0
void* sub_0000000141400420(void*);   // 0x0000000141400420
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142E8B7C0(void*, void*, float);   // 0x0000000142E8B7C0

// 0x0000000141144C70
bool sub_0000000141144C70(void* pArg1, void* pArg2, unsigned int nArg3, void* pArg4, void* pArg5)
{
    if (!sub_000000014067AF70(pArg2))
    {
        unsigned char nLocal1 = 0;
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal1;
    }
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141144C70* pLocal3 = (Object_141144C70*)sub_000000014124FC60(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal3->p60 != pArg5)
    {
        unsigned char nLocal4 = 0;
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal4;
    }
    if (nArg3 >= pLocal3->n58)
    {
        unsigned char nLocal5 = 0;
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal5;
    }
    if ((void*)(unsigned long long)nArg3 >= sub_0000000141400420(pLocal3))
    {
        unsigned char nLocal6 = 0;
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal6;
    }
    void* pLocal7 = pLocal3;
    if (sub_000000014067AF70(sub_00000001413818A0(pLocal7, (void*)(unsigned long long)nArg3)))
    {
        unsigned char nLocal8 = 0;
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal8;
    }
    void* pLocal9 = pArg4;
    void* pLocal10 = pLocal3;
    sub_0000000141068730(sub_00000001413818A0(pLocal10, (void*)(unsigned long long)nArg3), pLocal9);
    Object_141144C70_1 tLocal12;
    void* pLocal11 = &tLocal12;
    sub_0000000142E8B7C0(sub_0000000140675AB0(pLocal11, pArg4), pLocal2, 0.0f);
    unsigned char nLocal13 = 1;
    ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal13;
}
