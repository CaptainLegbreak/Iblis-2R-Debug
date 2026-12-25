// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A49B70(void*);   // 0x0000000140A49B70
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A49CD0(void*);   // 0x0000000140A49CD0
int sub_0000000140A49E00(void*);   // 0x0000000140A49E00

// 0x00000001406983C0
bool sub_00000001406983C0(UNIT* pArg1)
{
    bool bLocal1 = false;
    if (pArg1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp", 445));
        if (pLocal3 && ITEMSDataTestFlagsDebug(pArg1, 16, 446, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"))
        {
            if (g_0000000149E89AC8 == 1)
            {
                if ((short)sub_00000001404B9340() == 154 && sub_0000000140A49B70(pArg1))
                    bLocal1 = true;
                else if ((short)sub_00000001404B9340() == 511 && sub_0000000140A49CD0(pArg1))
                    bLocal1 = true;
                else if ((short)sub_00000001404B9340() == 512 && sub_0000000140A49E00(pArg1))
                    bLocal1 = true;
            }
            else if (g_0000000149E89AC8 == 0 && pLocal3->n80 == 0x20747368)
                bLocal1 = true;
        }
    }
    return bLocal1;
}
