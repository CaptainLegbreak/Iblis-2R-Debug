// 0x0000000142ECBBE0  Source/D2Render/animation_manager.cpp

struct Object_142ECBBE0
{
    char* p00;                           // 0x00
};

extern "C" unsigned long _tls_index;   // 0x000000014B0EAFB8
__declspec(thread) void* g_tls_14B0EAFB8;

void sub_0000000142ECE450(void* pArg1, void* pArg2);   // 0x0000000142ECE450
void* sub_00000001441F23A0(int nArg1);   // 0x00000001441F23A0

// 0x0000000142ECBBE0
void sub_0000000142ECBBE0(Object_142ECBBE0* pArg1)
{
    void* pLocal1 = sub_00000001441F23A0(0x100);
    g_tls_14B0EAFB8 = pLocal1;
    char* pLocal2 = pArg1->p00 + 0x80;
    void** pLocal3 = &g_tls_14B0EAFB8;
    sub_0000000142ECE450(pLocal2, &pLocal3);
}
