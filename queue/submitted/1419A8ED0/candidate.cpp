// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A8ED0;
struct Object_1419A8ED0_1;
struct Object_1419A8ED0
{
    long long _unk0x00[98];
};
struct Object_1419A8ED0_1
{
    long long _unk0x00[3];
};

namespace blz { namespace string { 
void* from_c_str(void*, void*);   // 0x0000000140384160
}}
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
bool sub_00000001434D1640(void*, int);   // 0x00000001434D1640

// 0x00000001419A8ED0
bool sub_00000001419A8ED0(void* pArg1)
{
    Object_1419A8ED0 tLocal1;
    sub_00000001419B0520(&tLocal1, pArg1);
    Object_1419A8ED0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    return sub_00000001434D1640(blz::string::from_c_str(pLocal2, &tLocal1), (int)0x80000000);
}
