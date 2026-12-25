// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145252F60;
struct Object_145252F60_1;
struct Object_1452562B0;
struct Object_145252F60_1
{
    Object_145252F60* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Object_145252F60
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
bool sub_0000000145250430(void*);   // 0x0000000145250430
bool sub_00000001452504B0(void*);   // 0x00000001452504B0
void sub_00000001452562B0(Object_1452562B0*);   // 0x00000001452562B0

// 0x0000000145252F60
void sub_0000000145252F60(Object_145252F60_1* pArg1)
{
    if (sub_0000000145250430(&pArg1->p00->n250) && sub_00000001452503F0(&pArg1->p00->n270) && sub_00000001452504B0(&pArg1->p00->n260))
    {
        sub_00000001452562B0((Object_1452562B0*)(&pArg1->n08));
        void* pLocal1 = &pArg1->n18;
        sub_0000000140C8D7C0(pLocal1, 1);
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal2;
        sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x4A1);
        void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"Not ready to send proxy header. [m_udpHost:");
        void* pLocal4 = sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal3, sub_0000000145250430(&pArg1->p00->n250) ? 1 : 0), (void*)" m_udpHostEvents:");
        sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal4, sub_00000001452504B0(&pArg1->p00->n260) ? 1 : 0), (void*)"]");
        sub_0000000145127F90((Object_145127F90*)(&tLocal2));
    }
    void* pLocal5 = &pArg1->n18;
    sub_0000000140C8D7C0(pLocal5, 100);
}
