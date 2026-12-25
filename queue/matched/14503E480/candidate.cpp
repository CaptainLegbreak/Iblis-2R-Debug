// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503E480;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14503E480
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x6F];
    int nB8;                                // 0xB8
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_0000000145042260(void*, void*);   // 0x0000000145042260
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014503E480
void sub_000000014503E480(Object_14503E480* pArg1)
{
    if (!pArg1->Slot2())
        return;
    unsigned int nLocal1 = sub_0000000145039C00() - pArg1->nB8;
    if (nLocal1 > 0x3A98 && sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal2;
        sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 242);
        void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"Module ");
        void* pLocal4 = &pArg1->n48;
        void* pLocal5 = sub_0000000145042260(pLocal4, (void*)(long long)pArg1->n40);
        void* pLocal6 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal3, pLocal5), (void*)" stuck in flush for ");
        sub_00000001403BD1A0(sub_0000000144A359F0(pLocal6, nLocal1 / 1000), (void*)" sec");
        sub_0000000145127F90((Object_145127F90*)(&tLocal2));
    }
}
