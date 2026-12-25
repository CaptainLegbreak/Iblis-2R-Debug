// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143CA18A0;
struct Object_143DDC540;
struct Object_143DDC540_1;
struct Object_143DDC540_2;
struct Object_143DDC540_3;
struct sub_0000000143CA1600_Record;
struct Object_143DDC540_3
{
    char _unk0x00[0x30];
};
struct Object_143DDC540_2
{
    char _unk0x00[0x10];
};
struct Object_143DDC540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};
struct Object_143DDC540
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1FF];
    unsigned char n1FF;                     // 0x1FF
    char _unk0x200[0xFF];
    unsigned char n2FF;                     // 0x2FF
};

extern char g_000000014874F90F[];   // 0x000000014874F90F
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_0000000142E7EA70(void*, void*, void*);   // 0x0000000142E7EA70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA18A0(Object_143CA18A0*);   // 0x0000000143CA18A0
void* sub_0000000143CAF4B0(void*);   // 0x0000000143CAF4B0
void* sub_0000000143D13410(void*, void*);   // 0x0000000143D13410
void* sub_0000000143DDCBD0(void*, void*, void*);   // 0x0000000143DDCBD0
void sub_0000000143E1F5A0();   // 0x0000000143E1F5A0
bool sub_0000000143E1F5D0();   // 0x0000000143E1F5D0
void sub_0000000143E1F6E0(unsigned char, unsigned char, void*, void*);   // 0x0000000143E1F6E0

// 0x0000000143DDC540
void sub_0000000143DDC540(Object_143DDC540* pArg1, Object_143DDC540_1* pArg2)
{
    void* pLocal1 = sub_0000000143CAF4B0((void*)45);
    pArg1->p10 = pLocal1;
    if (!sub_0000000143E1F5D0())
    {
        sub_000000014040E430(&pArg2->n00, &GetGlobalInitParams()->n1FF);
        sub_0000000143D13410(&pArg2->n118, &GetGlobalInitParams()->n2FF);
        void* pLocal2 = sub_000000014033DC20(&pArg2->n118);
        void* pLocal3 = sub_000000014033DC20(&pArg2->n00);
        Object_143DDC540_2 tLocal4;
        sub_0000000143DDCBD0(&tLocal4, &pLocal3, &pLocal2);
        bool bLocal5 = sub_00000001403975D0(&pArg2->n00);
        Object_143DDC540_3 tLocal6;
        unsigned char nLocal7;
        sub_0000000142E7EA70(&tLocal6, g_000000014874F90F, sub_0000000140335370(&nLocal7));
        sub_0000000143E1F5A0();
        sub_0000000143CA18A0((Object_143CA18A0*)sub_0000000143CA1600());
        Object_143DDC540_2 tLocal8;
        tLocal8 = tLocal4;
        sub_0000000143E1F6E0(bLocal5, 0, &tLocal8, &tLocal6);
        pArg1->n08 = 2;
        sub_0000000140877DB0(&tLocal6);
        return;
    }
    pArg1->n08 = 1;
    LogWrite((char const*)"\"BGSAuthenticationObject\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\BGSAuthenticationObject.cpp", 52, (char const*)"Should not have tried to authenticate if we're already authenticated.");
}
