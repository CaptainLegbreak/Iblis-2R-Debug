// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140870E60;
struct Object_140870E60_1;
struct Object_140870E60_2;
struct Object_140874530;
struct Object_140875180;
struct Object_140870E60_2
{
    void* _unk0x00[2];
};
struct Object_140870E60_1
{
    void* _unk0x00[3];
};
struct Object_140870E60
{
    char _unk0x00[0x8];
};
struct Object_140875180
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x137];
    int n278;                               // 0x278
    unsigned char n27C;                     // 0x27C
    unsigned char n27D;                     // 0x27D
};

void* sub_00000001403883C0(void*, void*);   // 0x00000001403883C0
void* sub_000000014039A190(void*);   // 0x000000014039A190
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void sub_000000014086FC20(void*, void*, unsigned char, void*);   // 0x000000014086FC20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408709E0(void*, void*, unsigned char, void*);   // 0x00000001408709E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001408737B0(void*, void*, unsigned char);   // 0x00000001408737B0
void sub_0000000140873B20(void*);   // 0x0000000140873B20
void* sub_0000000140873E90(void*);   // 0x0000000140873E90
void sub_0000000140874530(Object_140874530*);   // 0x0000000140874530
void sub_0000000140874C40(void*, void*, void*);   // 0x0000000140874C40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140875180(Object_140875180*, void*, void*, void*);   // 0x0000000140875180
void* sub_00000001419DA8D0(void*, void*);   // 0x00000001419DA8D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280

// 0x0000000140870E60
void sub_0000000140870E60(void* pArg1, void* pArg2, Object_140875180* pArg3, void* pArg4, unsigned char* pArg5)
{
    void* pLocal1 = sub_00000001419DA8D0(pArg1, pArg2);
    if (!pLocal1)
    {
        sub_0000000140874530((Object_140874530*)(&pArg3->n140));
        return;
    }
    Object_140875180* pLocal2 = pArg3;
    Object_140870E60 tLocal3;
    Object_140870E60_1 tLocal4;
    sub_0000000140875180(pLocal2, &tLocal3, pArg2, sub_00000001408737B0(&tLocal4, pArg4, *pArg5));
    sub_0000000140873B20(&tLocal4);
    if (!sub_00000001406A37A0(&tLocal3))
    {
        sub_0000000140446210(&tLocal3);
        return;
    }
    pArg3->n278 = *(int*)sub_0000000140873E90(&tLocal3);
    if (pArg3->n278 < 0 || (unsigned long long)(long long)pArg3->n278 >= (unsigned long long)sub_000000014039A190(pArg4))
    {
        Object_140870E60_2 tLocal5;
        sub_000000014294E3C0(sub_00000001403D46C0(&tLocal5, 1.0f, 1.0f, 0.0f, 1.0f), (void*)"Invalid skill selected");
        sub_0000000140446210(&tLocal3);
        return;
    }
    void* pLocal6 = &pArg3->n140;
    sub_0000000140874C40(pLocal6, (void*)"Column Filter", pLocal1);
    sub_000000014294F280((void*)"Hide unset fields ON/OFF", (bool*)(&pArg3->n27C));
    sub_000000014294F280((void*)"Edit mode ON/OFF", (bool*)(&pArg3->n27D));
    if (pArg3->n27D)
    {
        unsigned char nLocal7 = pArg3->n27C;
        void* pLocal8 = sub_00000001403883C0(pArg4, (void*)(long long)pArg3->n278);
        sub_00000001408709E0(pLocal8, pLocal1, nLocal7, &pArg3->n140);
    }
    else
    {
        unsigned char nLocal9 = pArg3->n27C;
        void* pLocal10 = sub_00000001403883C0(pArg4, (void*)(long long)pArg3->n278);
        sub_000000014086FC20(pLocal10, pLocal1, nLocal9, &pArg3->n140);
    }
    sub_0000000140446210(&tLocal3);
}
