// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145011DC0;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145011DC0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
int sub_0000000145039C00();   // 0x0000000145039C00
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x0000000145011DC0
void sub_0000000145011DC0(Object_145011DC0* pArg1)
{
    unsigned int nLocal1 = sub_0000000145039C00() - pArg1->n08;
    if (nLocal1 > 100 && sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal2;
        sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\shared_sdk\\include\\SharedSdk\\event_wrapper.h", 64);
        void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"Event: ");
        void* pLocal4 = pArg1->p00;
        void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal3, pLocal4), (void*)" executed for ");
        sub_00000001403BD1A0(sub_0000000144A359F0(pLocal5, nLocal1), (void*)" ms which results in laggy UI");
        sub_0000000145127F90((Object_145127F90*)(&tLocal2));
    }
}
