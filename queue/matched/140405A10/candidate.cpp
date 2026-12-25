// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ItemsTxt;
struct Object_140405A10;
struct Object_140405A10_1;
struct Object_140405A10_2;
struct UNIT;
struct Object_140405A10_2
{
    char _unk0x00[0x9B];
};
struct Object_140405A10_1
{
    char _unk0x00[0x5E];
    char ac5E[1];                           // 0x5E
};
struct Object_140405A10
{
    char _unk0x00[0x66];
    char ac66[1];                           // 0x66
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0x40];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D270(void*, void*);   // 0x000000014040D270
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_0000000140410590(void*);   // 0x0000000140410590
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A44620(UNIT*);   // 0x0000000140A44620
bool sub_0000000140A46390(UNIT*);   // 0x0000000140A46390
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102D180(void*, int, int);   // 0x000000014102D180
void* sub_000000014102D440(void*, int);   // 0x000000014102D440
unsigned long long sub_000000014102D6B0(void*, UNIT*);   // 0x000000014102D6B0
// iblis: differs eight bytes of the result are used here
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000140405A10
void* sub_0000000140405A10(void* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0xD4E));
    bool bLocal3 = false;
    bool bLocal4 = false;
    if (ITEMSDataTestFlagsDebug(pArg2, 16, 0xD54, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && sub_0000000140A3F7E0(pArg2) == 5)
    {
        Object_140405A10* pLocal5 = (Object_140405A10*)sub_000000014040F000(nLocal1, sub_0000000140A40920(pArg2));
        bLocal3 = pLocal5 && pLocal5->ac66[0] || pLocal2 && pLocal2->ac60[0];
    }
    if (ITEMSDataTestFlagsDebug(pArg2, 16, 0xD5C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && sub_0000000140A3F7E0(pArg2) == 7)
    {
        int nLocal6 = sub_0000000140A40920(pArg2);
        Object_140405A10_1* pLocal7 = nLocal6 > 0 ? (Object_140405A10_1*)sub_000000014040F100(nLocal1, nLocal6) : nullptr;
        bLocal4 = pLocal7 && pLocal7->ac5E[0] || pLocal2 && pLocal2->ac40[0];
    }
    void* pLocal8 = sub_0000000140FFCD70();
    void* pLocal9 = (void*)sub_000000014102D6B0(pLocal8, pArg2);
    Object_140405A10_2 tLocal10 = {};
    void* pLocal11 = sub_0000000140410590(&tLocal10);
    void* pLocal12 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal12, pLocal11, (void*)"items");
    void* pLocal13 = sub_000000014102D440(pLocal8, pArg2->dwClassId);
    void* pLocal14 = sub_0000000140410590(&tLocal10);
    void* pLocal15 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal15, pLocal14, pLocal13);
    bool bLocal16 = (bLocal3 || bLocal4) && pLocal9;
    void* pLocal17;
    if (bLocal16)
        pLocal17 = pLocal9;
    else
        pLocal17 = sub_000000014102D180(pLocal8, pArg2->dwUnitType, pArg2->dwClassId);
    void* pLocal18 = sub_0000000140410590(&tLocal10);
    void* pLocal19 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal19, pLocal18, pLocal17);
    int nLocal20 = sub_0000000140A46390(pArg2);
    if (nLocal20 > 0 && !bLocal16)
    {
        int nLocal21 = sub_0000000140A44620(pArg2) + 1;
        Buffer tLocal22;
        sub_000000014376F6D0(&tLocal22, (nLocal21 > 1 ? nLocal21 : 1) < nLocal20 ? nLocal21 > 1 ? nLocal21 : 1 : nLocal20);
        void* pLocal23 = sub_000000014033DC20(&tLocal22);
        void* pLocal24 = sub_000000014040D3E0(&tLocal10);
        sub_000000014040D270(pLocal24, pLocal23);
        FreeBuffer(tLocal22);
    }
    unsigned char nLocal25;
    void* pLocal26 = sub_0000000140335370(&nLocal25);
    void* pLocal27 = sub_0000000140410590(&tLocal10);
    sub_0000000140354F20(pArg1, pLocal27, pLocal26);
    return pArg1;
}
