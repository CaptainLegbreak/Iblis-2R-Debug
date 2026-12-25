// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_143F123F0;
struct Object_143F123F0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
};

Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object*);   // 0x0000000143EDC4C0

// 0x0000000143F123F0
void sub_0000000143F123F0(Object_143F123F0* pArg1)
{
    pArg1->p1A8 = FindDescendant((Widget*)pArg1, "AgeDescriptorImage");
    pArg1->p1B0 = FindDescendant((Widget*)pArg1, "ViolenceDescriptorImage");
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
}
