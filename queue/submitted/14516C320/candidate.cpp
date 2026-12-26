// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142A17DC0;
struct Object_142A25800;
struct Object_142A29550;
struct Object_142A29C20;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_14516C320;
struct Object_14516C320_1;
struct Object_14516C320_2;
struct Object_14516C320_3;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14516C320
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    void* p70;                          // 0x70
};
struct Object_14516C320_1
{
    void* _unk0x00[2];
};
struct Object_14516C320_2
{
    void* _unk0x00[3];
};
struct Object_14516C320_3
{
    long long _unk0x00[7];
};
struct Interface_14516C320
{
    virtual void vf0();
    virtual void vf1(unsigned short);
};
struct Interface_14516C320_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*);
};
struct Interface_14516C320_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Value_1403353E0&);
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
bool sub_0000000142A17DC0(Object_142A25800*, unsigned short, unsigned short, Object_142A17DC0*);   // 0x0000000142A17DC0
void sub_0000000142A29550(Object_142A29550*);   // 0x0000000142A29550
void sub_0000000142A29C20(Object_142A29C20*, int);   // 0x0000000142A29C20
void Trap();   // 0x00000001450398C0
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
void sub_0000000145168800(void*);   // 0x0000000145168800
void sub_0000000145169540(void*);   // 0x0000000145169540
bool sub_000000014516A050(void*);   // 0x000000014516A050
void* sub_000000014516A130(void*);   // 0x000000014516A130
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_0000000145174610(void*, void*);   // 0x0000000145174610

// 0x000000014516C320
void sub_000000014516C320(Object_14516C320* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    Object_14516C320_1 tLocal2;
    sub_0000000145174610(pLocal1, &tLocal2);
    if (!sub_000000014516A050(&tLocal2))
    {
        if (true)
        {
            Trap();
        }
        sub_0000000145169540(&tLocal2);
        return;
    }
    if (sub_000000014515F220(&pArg1->n30))
    {
        Object_14516C320_2 tLocal3;
        sub_0000000140345450(&tLocal3);
        sub_0000000142A29C20((Object_142A29C20*)(&tLocal3), sub_000000014515F3E0((Object_14515F3E0*)(&pArg1->n30)));
        sub_0000000142A29550((Object_142A29550*)(&tLocal3));
        unsigned short nLocal4;
        sub_0000000145168800(&nLocal4);
        void* pLocal5 = pArg1->p70;
        alignas(2) unsigned short nLocal6 = nLocal4;
        alignas(2) unsigned short nLocal7 = nLocal6;
        alignas(2) unsigned short nLocal8 = sub_000000014516E360((Object_14516E360*)(&pArg1->n30));
        if (sub_0000000142A17DC0((Object_142A25800*)pLocal5, nLocal8, nLocal7, (Object_142A17DC0*)(&tLocal3)))
        {
            void* pLocal9 = sub_000000014516A130(&tLocal2);
            Object_14516C320_3 tLocal10;
            ((Interface_14516C320*)pLocal9)->vf1(sub_000000014516E360((Object_14516E360*)((Interface_14516C320_1*)pArg1)->vf3(&tLocal10)));
            ((Inner_141321170*)(&tLocal10))->Inner_141321170::~Inner_141321170();
        }
        else
        {
            void* pLocal11 = sub_000000014516A130(&tLocal2);
            unsigned char nLocal12;
            ((Interface_14516C320_2*)pLocal11)->vf4({ (void const*)"Unable to bind TCP Host", (unsigned long long)Allocator_143E5C680(&nLocal12) });
        }
        sub_0000000140345910(&tLocal3);
    }
    sub_0000000145169540(&tLocal2);
}
