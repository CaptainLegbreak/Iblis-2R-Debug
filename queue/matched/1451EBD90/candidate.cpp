// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451EF850;
struct Object_1453387A0;
struct Object_1451EBD90;
struct Object_1451EBD90_1;
struct Object_1451EBD90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_1451EBD90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned short n90;                 // 0x90
    char _unk0x92[0x6];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x67];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void Trap();   // 0x00000001450398C0
void* sub_000000014503DD90(void*);   // 0x000000014503DD90
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E7A50(int);   // 0x00000001451E7A50
void* sub_00000001451E94F0(void*, void*);   // 0x00000001451E94F0
void sub_00000001451EAEE0(void*, void*);   // 0x00000001451EAEE0
void* sub_00000001451EB430(void*);   // 0x00000001451EB430
void sub_00000001451EB5B0(void*);   // 0x00000001451EB5B0
void sub_00000001451ED180(void*);   // 0x00000001451ED180
float sub_00000001451ED520(void*);   // 0x00000001451ED520
void* sub_00000001451ED8A0(void*, void*);   // 0x00000001451ED8A0
void sub_00000001451EF850(Object_1451EF850*, unsigned char, void*);   // 0x00000001451EF850
void sub_00000001451F1900(void*, int, int, int, void*, void*, void*, void*);   // 0x00000001451F1900
int sub_00000001453387A0(Object_1453387A0**, int, int, void*, void*, void*, void*);   // 0x00000001453387A0

// 0x00000001451EBD90
void* sub_00000001451EBD90(Object_1451EBD90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001451EAEE0(pLocal1, pArg3);
    sub_00000001451EB430(&pArg1->n28);
    sub_00000001451EB5B0(&pArg1->n38);
    if (!pArg2)
    {
        Trap();
    }
    Object_1451EBD90_1 tLocal2;
    sub_000000014376CC50(&tLocal2.n10, (void*)"_blizzard._udp,_%s", pArg2);
    sub_000000014503DD90(&tLocal2.n10);
    void* pLocal3 = 0;
    int nLocal4 = sub_00000001453387A0((Object_1453387A0**)(&pLocal3), 0, 0, c_str(&tLocal2.n10), 0, (void*)sub_00000001451F1900, pArg1);
    if (nLocal4)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal2.nC0), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 407);
            void* pLocal5 = sub_00000001403BD1A0(&tLocal2.n128, (void*)"DNSServiceBrowse failed: ");
            void* pLocal6 = sub_00000001451E7A50(nLocal4);
            sub_000000014487F600(pLocal5, pLocal6);
            sub_0000000145127F90((Object_145127F90*)(&tLocal2.nC0));
        }
        void* pLocal7 = pArg1;
        tLocal2.n40 = 0;
        InlineString16(&tLocal2.n48);
        sub_000000014055D2E0(&tLocal2.n70);
        tLocal2.n90 = 0;
        Map_1413144C0(&tLocal2.n98);
        sub_00000001451EF850((Object_1451EF850*)pLocal7, 0, &tLocal2.n40);
        sub_00000001451ED520(&tLocal2.n40);
        FreeBuffer(*(Buffer*)(&tLocal2.n10));
    }
    else
    {
        sub_00000001451ED8A0(&pArg1->n28, sub_00000001451E94F0(&tLocal2, &pLocal3));
        sub_00000001451ED180(&tLocal2);
        FreeBuffer(*(Buffer*)(&tLocal2.n10));
    }
    return pArg1;
}
