// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F21C0;
struct Object_1431F21C0_1;
struct Object_1431EF2E0;
struct Object_1431EF2E0_1;
struct Object_1431EF2E0_2;
struct Object_1431EF2E0_3;
namespace Imf { class Attribute { public: virtual void vf0(); }; }
namespace Imf { template<class T> class TypedAttribute { public: virtual void vf0(); }; }
struct Object_1431EF2E0
{
    long long _unk0x00[32];
};
struct Object_1431EF2E0_1
{
    void* _unk0x00[3];
};
struct Object_1431EF2E0_2
{
    char _unk0x00[0x100];
    void* p100;                         // 0x100
};
struct Object_1431EF2E0_3
{
    void* _unk0x00[3];
};

void* sub_00000001431F1500(void*, void*);   // 0x00000001431F1500
void sub_00000001431F1A50(void*);   // 0x00000001431F1A50
bool sub_00000001431F21C0(Object_1431F21C0*, Object_1431F21C0_1*);   // 0x00000001431F21C0
void* sub_00000001431F2580(void*);   // 0x00000001431F2580
void* sub_00000001431F5DF0(void*, void*);   // 0x00000001431F5DF0
void* sub_00000001431F60A0(void*, void*, void*);   // 0x00000001431F60A0

// 0x00000001431EF2E0
void* sub_00000001431EF2E0(void* pArg1, void* pArg2)
{
    void* pLocal2 = pArg1;
    Object_1431EF2E0 tLocal3;
    sub_00000001431F1500(&tLocal3, pArg2);
    Object_1431EF2E0_1 tLocal4;
    sub_00000001431F60A0(pLocal2, &tLocal4, &tLocal3);
    void* pLocal5 = pArg1;
    Object_1431EF2E0_3 tLocal6;
    void* pLocal1 = sub_00000001431F21C0((Object_1431F21C0*)(&tLocal4), (Object_1431F21C0_1*)sub_00000001431F5DF0(pLocal5, &tLocal6)) ? 0 : dynamic_cast<Imf::TypedAttribute<int>*>((Imf::Attribute*)((Object_1431EF2E0_2*)sub_00000001431F2580(&tLocal4))->p100);
    sub_00000001431F1A50(&tLocal6);
    sub_00000001431F1A50(&tLocal4);
    return pLocal1;
}
