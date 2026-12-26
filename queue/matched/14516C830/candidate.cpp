// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_142A17DC0;
struct Object_142A18250;
struct Object_142A25800;
struct Object_142A29550;
struct Object_142A29C20;
struct Object_14515F330;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_14516C830;
struct Object_14516C830_1;
struct Object_14516C830_2;
struct Object_14516C830_3;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14516C830
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x57];
    void* pC8;                          // 0xC8
};
struct Object_14516C830_1
{
    void* _unk0x00[2];
};
struct Object_14516C830_2
{
    void* _unk0x00[3];
};
struct Object_14516C830_3
{
    long long _unk0x00[5];
};
struct Interface_14516C830
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(const Value_1403353E0&);
};
struct Interface_14516C830_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_14516C830_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(const Value_1403353E0&);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
bool sub_0000000142A17DC0(Object_142A25800*, unsigned short, unsigned short, Object_142A17DC0*);   // 0x0000000142A17DC0
bool sub_0000000142A18250(Object_142A18250*, void*, unsigned short);   // 0x0000000142A18250
void sub_0000000142A29550(Object_142A29550*);   // 0x0000000142A29550
void sub_0000000142A29C20(Object_142A29C20*, int);   // 0x0000000142A29C20
bool sub_000000014515F220(void*);   // 0x000000014515F220
void* sub_000000014515F330(Object_14515F330*, void*);   // 0x000000014515F330
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
void sub_0000000145168800(void*);   // 0x0000000145168800
void sub_0000000145169500(void*);   // 0x0000000145169500
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0

// 0x000000014516C830
void sub_000000014516C830(Object_14516C830* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_14516C830_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
    {
        sub_0000000145169500(&tLocal2);
        return;
    }
    if (sub_000000014515F220(&pArg1->n70))
    {
        Object_14516C830_2 tLocal3;
        sub_0000000140345450(&tLocal3);
        sub_0000000142A29C20((Object_142A29C20*)(&tLocal3), sub_000000014515F3E0((Object_14515F3E0*)(&pArg1->n70)));
        sub_0000000142A29550((Object_142A29550*)(&tLocal3));
        unsigned short nLocal4;
        sub_0000000145168800(&nLocal4);
        void* pLocal5 = pArg1->pC8;
        alignas(2) unsigned short nLocal6 = nLocal4;
        alignas(2) unsigned short nLocal7 = nLocal6;
        alignas(2) unsigned short nLocal8 = sub_000000014516E360((Object_14516E360*)(&pArg1->n70));
        if (!sub_0000000142A17DC0((Object_142A25800*)pLocal5, nLocal8, nLocal7, (Object_142A17DC0*)(&tLocal3)))
        {
            void* pLocal9 = sub_000000014516A110(&tLocal2);
            unsigned char nLocal10;
            ((Interface_14516C830*)pLocal9)->vf7({ (void const*)"Listen Failed", (unsigned long long)Allocator_143E5C680(&nLocal10) });
            sub_0000000140345910(&tLocal3);
            sub_0000000145169500(&tLocal2);
            return;
        }
        sub_0000000140345910(&tLocal3);
    }
    void* pLocal11 = sub_000000014516A110(&tLocal2);
    ((Interface_14516C830_1*)pLocal11)->vf1();
    void* pLocal12 = pArg1->pC8;
    alignas(2) unsigned short nLocal13 = sub_000000014516E360((Object_14516E360*)(&pArg1->n38));
    void* pLocal14 = &pArg1->n38;
    Object_14516C830_3 tLocal16;
    void* pLocal15 = c_str(sub_000000014515F330((Object_14515F330*)pLocal14, &tLocal16));
    bool nLocal17 = !sub_0000000142A18250((Object_142A18250*)pLocal12, pLocal15, nLocal13);
    FreeBuffer(*(Buffer*)(&tLocal16));
    if (nLocal17)
    {
        void* pLocal18 = sub_000000014516A110(&tLocal2);
        unsigned char nLocal19;
        ((Interface_14516C830_2*)pLocal18)->vf7({ (void const*)"Failed to connect to address", (unsigned long long)Allocator_143E5C680(&nLocal19) });
        sub_0000000145169500(&tLocal2);
        return;
    }
    sub_0000000145169500(&tLocal2);
}
