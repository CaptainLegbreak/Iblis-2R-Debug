// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Callback140AB61E0Strc;
struct Object_1435D2910;
struct Object_1435D2910
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};

void* GetAllocator();   // 0x0000000143537290
void sub_0000000143537AA0(D2Callback140AB61E0Strc*, void*);   // 0x0000000143537AA0

// 0x00000001435D2910
void sub_00000001435D2910(Object_1435D2910* pArg1)
{
    void** pLocal1 = pArg1->p00;
    sub_0000000143537AA0((D2Callback140AB61E0Strc*)GetAllocator(), *pLocal1);
    void** pLocal2 = pArg1->p08;
    sub_0000000143537AA0((D2Callback140AB61E0Strc*)GetAllocator(), *pLocal2);
    void** pLocal3 = pArg1->p10;
    sub_0000000143537AA0((D2Callback140AB61E0Strc*)GetAllocator(), *pLocal3);
}
