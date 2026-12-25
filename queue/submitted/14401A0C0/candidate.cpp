// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E750;
struct Widget;
struct sub_00000001415FBD30_Object;
struct Widget
{
    char _unk0x00[0x1C0];
    void* p1C0;                             // 0x1C0
    void* p1C8;                             // 0x1C8
    sub_00000001415FBD30_Object* p1D0;      // 0x1D0
    sub_00000001415FBD30_Object* p1D8;      // 0x1D8
    sub_00000001415FBD30_Object* p1E0;      // 0x1E0
    sub_00000001415FBD30_Object* p1E8;      // 0x1E8
};

int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014161E570(void*, int);   // 0x000000014161E570
void* sub_0000000143EC2220();   // 0x0000000143EC2220
void* sub_0000000143EC22F0();   // 0x0000000143EC22F0
void* sub_0000000143EC23D0();   // 0x0000000143EC23D0
void* sub_0000000143EC24A0();   // 0x0000000143EC24A0
void* sub_0000000143EC2570();   // 0x0000000143EC2570
void* sub_0000000143EC2640();   // 0x0000000143EC2640
void* sub_0000000143EC2710();   // 0x0000000143EC2710
void sub_0000000144019BE0(Widget*, int);   // 0x0000000144019BE0

// 0x000000014401A0C0
void sub_000000014401A0C0(Widget* pArg1)
{
    sub_0000000144019BE0(pArg1, sub_000000014041E750((Object_14041E750*)sub_0000000143EC2220()));
    void* pLocal1 = pArg1->p1C0;
    int nLocal2 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC22F0());
    sub_000000014161E570(pLocal1, nLocal2);
    void* pLocal3 = pArg1->p1C8;
    int nLocal4 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC23D0());
    sub_000000014161E570(pLocal3, nLocal4);
    if (pArg1->p1D0)
    {
        sub_00000001415FBD30_Object* pLocal5 = pArg1->p1D0;
        sub_00000001415FBDC0(pLocal5, sub_000000014041E750((Object_14041E750*)sub_0000000143EC24A0()) ? true : false);
    }
    if (pArg1->p1E0)
    {
        sub_00000001415FBD30_Object* pLocal6 = pArg1->p1E0;
        sub_00000001415FBDC0(pLocal6, sub_000000014041E750((Object_14041E750*)sub_0000000143EC2570()) ? true : false);
    }
    if (pArg1->p1D8)
    {
        sub_00000001415FBD30_Object* pLocal7 = pArg1->p1D8;
        sub_00000001415FBDC0(pLocal7, sub_000000014041E750((Object_14041E750*)sub_0000000143EC2640()) ? true : false);
    }
    if (pArg1->p1E8)
    {
        sub_00000001415FBD30_Object* pLocal8 = pArg1->p1E8;
        sub_00000001415FBDC0(pLocal8, sub_000000014041E750((Object_14041E750*)sub_0000000143EC2710()) ? true : false);
    }
}
