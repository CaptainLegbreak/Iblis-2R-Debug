// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154D10;
struct Object_141154D10_1;
struct UNIT;
struct Object_141154D10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB0];
    unsigned char nB1;                      // 0xB1
};
struct Object_141154D10
{
    char _unk0x00[0x60];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_000000014119CC90(void*, void*);   // 0x000000014119CC90
void* sub_000000014124FBD0(void*, int);   // 0x000000014124FBD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141154D10
void sub_0000000141154D10(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (UnitGetType(pArg1) != 1 || UnitGetType(pArg2) != 1)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_00000001403A8E10(nLocal1, sub_00000001403A8EA0(pArg1));
    int nLocal3 = sub_00000001403A8E10(nLocal1, sub_00000001403A8EA0(pArg2));
    Object_141154D10 tLocal4;
    sub_00000001405715E0(&tLocal4);
    switch (nLocal2)
    {
    case 492:
        switch (nLocal3)
        {
        case 435:
        case 441:
            sub_0000000140BC8B50(&tLocal4, (void*)"rider_attach_M_JNT");
            break;
        default:
            LogWrite((char const*)"UnitTranslation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xEB4, (char const*)"Attempted to setup unit attachment for unexpected child (%d) and parent (%d) class combo", nLocal2, nLocal3);
        }
    }
    if (!sub_00000001403975D0(&tLocal4))
    {
        Object_141154D10_1* pLocal5 = (Object_141154D10_1*)sub_000000014124FBD0(pArg3, nArg4);
        sub_0000000140BC8B20(&pLocal5->n00, &tLocal4);
        unsigned char nLocal6 = 0;
        sub_000000014119CC90(&pLocal5->nB1, &nLocal6);
    }
    sub_0000000140572060(&tLocal4);
}
