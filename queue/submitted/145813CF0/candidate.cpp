// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145813CF0;
struct Object_145813CF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494B5B28[];   // 0x00000001494B5B28
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_00000001458160D0(void*, int, float);   // 0x00000001458160D0

// 0x0000000145813CF0
void* sub_0000000145813CF0(Object_145813CF0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494B5B28;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n10);
    float fLocal2 = *(float*)sub_000000014060AE20(pArg3);
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg2);
    sub_00000001458160D0(pLocal1, nLocal3, fLocal2);
    return pArg1;
}
