// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404FB890;
struct D2BitBufferStrc;
struct Object_1404FB890_2;
struct UNIT;
struct Object_1404FB890_2
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};
struct D2BitBufferStrc
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_1404FB890
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_000000014070C850(void*, int);   // 0x000000014070C850
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014070CE40(void*, void*, int, int, int, unsigned short);   // 0x000000014070CE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014070D040(void*, int);   // 0x000000014070D040
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
// iblis: differs the types here are placeholders, and the code is the same
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404FB890
void sub_00000001404FB890(Object_1404FB890* pArg1)
{
    Object_1404FB890* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014039C750(pLocal1->n02, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_UnitStateAllEx, Attempt to change state on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n02);
        return;
    }
    void* pLocal3 = (void*)1;
    D2BitBufferStrc tLocal4;
    D2BitBufferStrc* pLocal5 = &tLocal4;
    sub_00000001419F3AF0(pLocal5, &pLocal1->n07, (void*)((unsigned long long)(unsigned int)pLocal1->n06 - 7));
    unsigned char nLocal6 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    int nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1315);
    while (nLocal7 < 511)
    {
        sub_000000014070C850(pLocal2, nLocal7);
        int nLocal8 = BITMANIP_Read(pLocal5, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x131A);
        if (nLocal8 != 0)
        {
            void* pLocal9 = nullptr;
            int nLocal10 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x131E);
            while (nLocal10 < 511)
            {
                Object_1404FB890_2* pLocal11 = (Object_1404FB890_2*)DataTablesGetItemStatCost(nLocal6, nLocal10);
                if (!pLocal11)
                {
                    DebugTrace((char const*)"WARNING: sSCmd_UnitStateAllEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n02, nLocal10);
                    return;
                }
                (void)(pLocal11->n08 > 0 || (_wassert((wchar_t const*)L"ptStat->bSendBits > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1329), 0));
                if (pLocal11->n08 <= 0)
                {
                    DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnValEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n02, nLocal10);
                    return;
                }
                short nLocal12 = 0;
                if (pLocal11->n09 > 0)
                    nLocal12 = BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1334);
                pLocal9 = sub_000000014070CE40(pLocal2, pLocal9, nLocal7, nLocal10, pLocal11->n08 < 32 && pLocal11->an04[0] & gdwBitMasks[1] ? BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1339) : BITMANIP_Read(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x133D), nLocal12);
                nLocal10 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1341);
            }
        }
        sub_000000014070D040(pLocal2, nLocal7);
        nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1346);
    }
}
