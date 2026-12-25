// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D8460_1;
struct Object_140FBD8E0;
struct Object_140FBD8E0_1;
struct Object_140FBD8E0
{
    void* _unk0x00[2];
};
struct Object_140FBD8E0_1
{
    void* _unk0x00[2];
};

extern char g_0000000145D9E24F[];   // 0x0000000145D9E24F
extern char g_0000000145D9E25E[];   // 0x0000000145D9E25E
namespace blz { namespace string { 
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs the object is seen here through a placeholder type of this unit
}}
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000140FBD8E0
void sub_0000000140FBD8E0(void* pArg1)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"ShortDescription");
    if (pLocal1)
    {
        Object_140FBD8E0 tLocal2;
        blz::string::from_c_str(&tLocal2, g_0000000145D9E24F);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    }
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"LongDescription");
    if (pLocal3)
    {
        Object_140FBD8E0_1 tLocal4;
        blz::string::from_c_str(&tLocal4, g_0000000145D9E25E);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal4);
    }
}
