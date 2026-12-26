// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448388E0;
struct Object_1448388E0_1;
struct Object_1448388E0_2;
struct Object_1448388E0_3;
struct Object_1448388E0
{
    int n00;                            // 0x00
};
struct Object_1448388E0_1
{
    long long _unk0x00[5];
};
struct Object_1448388E0_2
{
    void* _unk0x00[5];
};
struct Object_1448388E0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

struct Element_144BC2730
{
    ~Element_144BC2730();   // 0x0000000144BC26E0
    void* _unk0x00[1];
};
namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {
struct Field
{
    void* mutable_key();   // 0x0000000143CA0C30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
void sub_0000000144838070(void*, void*);   // 0x0000000144838070
void sub_0000000144838F80(void*, int, void*);   // 0x0000000144838F80
bool sub_000000014483B2E0(void*);   // 0x000000014483B2E0
void* sub_000000014483B410(void*);   // 0x000000014483B410
void* sub_0000000144BC2690(void*);   // 0x0000000144BC2690

// 0x00000001448388E0
void sub_00000001448388E0(Object_1448388E0_3* pArg1, Object_1448388E0* pArg2, void* pArg3)
{
    if (pArg2->n00)
    {
        void* pLocal1 = pArg1;
        Object_1448388E0_1 tLocal3;
        void* pLocal2 = sub_0000000144BC2690(&tLocal3);
        int nLocal4 = pArg2->n00;
        sub_0000000144838F80(pLocal1, nLocal4, pLocal2);
        ((Element_144BC2730*)(&tLocal3))->Element_144BC2730::~Element_144BC2730();
        return;
    }
    if (sub_000000014483B2E0(pArg3))
    {
        Object_1448388E0_2 tLocal5;
        sub_0000000144BC2690(&tLocal5);
        sub_0000000144838070(((bgs::protocol::presence::v1::Field*)(&tLocal5))->mutable_key(), &pArg1->n28);
        void* pLocal6 = pArg1;
        sub_0000000144838F80(pLocal6, pArg2->n00, &tLocal5);
        ((Element_144BC2730*)(&tLocal5))->Element_144BC2730::~Element_144BC2730();
        return;
    }
    void* pLocal7 = pArg1;
    void* pLocal8 = sub_000000014483B410(pArg3);
    int nLocal9 = pArg2->n00;
    sub_0000000144838F80(pLocal7, nLocal9, pLocal8);
}
