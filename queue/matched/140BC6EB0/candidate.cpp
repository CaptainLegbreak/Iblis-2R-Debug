// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Record_1400C5F30;
struct UNIT;
struct Object_140BC6EB0;
struct Object_140BC6EB0_1;
struct Object_140BC6EB0
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_140BC6EB0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

extern void* g_00000001499C2F60;   // 0x00000001499C2F60
void sub_00000001403965F0(void*);   // 0x00000001403965F0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140BC93D0(unsigned short);   // 0x0000000140BC93D0
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140BC6EB0
void* sub_0000000140BC6EB0(void* pArg1, void* pArg2)
{
    sub_00000001403965F0(pArg2);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    {
        void* pLocal2 = UnitGetClient((UNIT*)pArg1);
        int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 202);
        void* pLocal4 = ClientGetPlayerName(pLocal2);
        return sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal4, nLocal3);
    }
    case 1:
    {
        Object_140BC6EB0* pLocal5 = (Object_140BC6EB0*)sub_00000001403A85A0(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 208));
        void* pLocal6 = sub_0000000140F44550(pLocal5->n36);
        if (!sub_0000000140BC93D0(pLocal5->n36) && pLocal6)
        {
            sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal6, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 212));
        }
        else
        {
            int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 216);
            int nLocal8 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 216);
            sub_00000001404109E0(pArg2, (void*)"monster-%d (%d)", nLocal8, nLocal7);
        }
        break;
    }
    case 2:
        break;
    case 3:
    {
        Object_140BC6EB0_1* pLocal9 = (Object_140BC6EB0_1*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 229));
        void* pLocal10 = &pLocal9->n02;
        if (pLocal10)
        {
            sub_00000001404109E0(pArg2, (void*)"%s (%d)", pLocal10, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 233));
        }
        else
        {
            int nLocal11 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 237);
            int nLocal12 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 237);
            sub_00000001404109E0(pArg2, (void*)"missile-%d (%d)", nLocal12, nLocal11);
        }
        break;
    }
    default:
    {
        int nLocal13 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 244);
        int nLocal14 = UnitGetType((UNIT*)pArg1);
        void* pLocal15 = g_00000001499C2F60;
        return sub_00000001404109E0(pArg2, (void*)"%s-%d (%d)", pLocal15, nLocal14, nLocal13);
    }
    }
}
