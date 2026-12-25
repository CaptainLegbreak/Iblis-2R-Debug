// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406FA500;
struct Object_143F2BDB0;
struct sub_00000001406463F0_Object;
struct sub_00000001415FBD30_Object;
struct Object_143F2BDB0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x10];
    sub_00000001415FBD30_Object* p188;      // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
};

bool sub_00000001406463F0(sub_00000001406463F0_Object*);   // 0x00000001406463F0
int sub_00000001406FA500(Object_1406FA500*);   // 0x00000001406FA500
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0
void sub_0000000143F26680(void*);   // 0x0000000143F26680
void sub_0000000143F2C1F0(void*, unsigned char);   // 0x0000000143F2C1F0
void sub_0000000143F2C530(void*);   // 0x0000000143F2C530

// 0x0000000143F2BDB0
void sub_0000000143F2BDB0(Object_143F2BDB0* pArg1)
{
    sub_0000000143F26680(pArg1);
    if (!pArg1->p170 || !pArg1->p190 || !pArg1->p188 || !pArg1->p198)
        return;
    sub_00000001406463F0_Object* pLocal1 = (sub_00000001406463F0_Object*)sub_0000000143F252F0(pArg1->p170);
    if (pLocal1)
    {
        bool bLocal2 = sub_00000001406463F0(pLocal1);
        sub_00000001415FBD30_Object* pLocal3 = pArg1->p188;
        sub_00000001415FBDC0(pLocal3, bLocal2);
        void* pLocal4 = pArg1->p190;
        int nLocal5 = sub_00000001406FA500((Object_1406FA500*)pLocal1);
        sub_0000000141697CE0(pLocal4, nLocal5, 1, 1);
        sub_0000000143F2C1F0(pArg1, bLocal2);
    }
    sub_0000000143F2C530(pArg1);
}
