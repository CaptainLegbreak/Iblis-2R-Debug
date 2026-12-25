// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EC3E0;
struct Object_1419EC3E0_1;
struct Object_1419EC3E0_2;
struct Object_1419EC3E0_2
{
    char _unk0x00[0x8];
};
struct Object_1419EC3E0_1
{
    void* _unk0x00[2];
};
struct Object_1419EC3E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    char _unk0x22[0x400E];
    int n4030;                              // 0x4030
    char _unk0x4034[0x4];
    unsigned char n4038;                    // 0x4038
    char _unk0x4039[0x1F];
    Object_1419EC3E0_2 t4058;               // 0x4058
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001419F2F10(void*);   // 0x00000001419F2F10
void sub_00000001419F2FE0(void*);   // 0x00000001419F2FE0
void* sub_00000001419F3470(void*);   // 0x00000001419F3470
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x00000001419EC3E0
void sub_00000001419EC3E0(Object_1419EC3E0* pArg1)
{
    pArg1->n20 = 0;
    pArg1->n21 = 0;
    pArg1->p00 = nullptr;
    pArg1->n4030 = 0;
    Object_1419EC3E0_1 tLocal1;
    pArg1->t4058 = *(Object_1419EC3E0_2*)sub_00000001403981F0(&tLocal1);
    while (sub_00000001419F3470(&pArg1->n4038) > nullptr)
    {
        void* pLocal2 = *(void**)sub_00000001419F2F10(&pArg1->n4038);
        sub_00000001419F2FE0(&pArg1->n4038);
        void* pLocal3 = pLocal2;
        operator delete(pLocal3, 24);
    }
}
