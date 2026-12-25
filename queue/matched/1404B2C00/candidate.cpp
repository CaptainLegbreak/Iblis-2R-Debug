// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B2C00;
struct UNIT;
struct Object_1404B2C00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned int n24;                       // 0x24
};

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int GameGetFrameCount();   // 0x00000001403690F0
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void sub_00000001404B3C60(UNIT*, int);   // 0x00000001404B3C60
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140602320(void*);   // 0x0000000140602320
int sub_00000001406C0070(int);   // 0x00000001406C0070
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001404B2C00
void* sub_00000001404B2C00(UNIT* pArg1)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    void* pLocal2 = nullptr;
    if (nLocal1 == 1)
    {
        Object_1404B2C00* pLocal3 = (Object_1404B2C00*)sub_00000001404B3060(pArg1);
        if (pLocal3)
        {
            unsigned int nLocal4 = UNITS_GetUnitMode((UNIT const*)pArg1);
            int nLocal5 = nLocal4 == 4 ? pLocal3->n04 : pLocal3->n1C;
            unsigned int nLocal6 = nLocal4 == 4 ? pLocal3->n0C : pLocal3->n24;
            int nLocal7 = 1;
            if (nLocal5 == 0)
                nLocal7 = 0;
            if (nLocal6 < 100 && (unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 15)
                nLocal7 = 0;
            if (nLocal6 < 100 && sub_0000000140602320(pArg1))
                nLocal7 = 0;
            if (nLocal7 != 0 && sub_00000001406C0070(100) < (int)nLocal6)
            {
                sub_00000001404B3C60(pArg1, 1);
                pLocal2 = sub_0000000140601530(nLocal5, pArg1, 0, 0, 0);
                sub_00000001404B3860(pArg1, GameGetFrameCount());
                g_0000000149D5E224 = GameGetFrameCount();
            }
        }
    }
    else
        LogWrite((char const*)"Sound", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x1510, (char const*)"Attempting to play a monster attack sound on a non-monster.");
    return pLocal2;
}
