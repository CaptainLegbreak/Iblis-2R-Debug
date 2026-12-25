// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F5440;
struct Object_1404F5440_1;
#pragma pack(push, 1)
struct Object_1404F5440_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
};
#pragma pack(pop)
struct Object_1404F5440
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F5440
void sub_00000001404F5440(Object_1404F5440* pArg1)
{
    Object_1404F5440* pLocal1 = pArg1;
    (void)(pLocal1->n03 || (_wassert((wchar_t const*)L"ptCmd->bNumUpdates != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x870), 0));
    Object_1404F5440_1* pLocal2 = (Object_1404F5440_1*)(&pLocal1->n04);
    for (int nLocal3 = 0; nLocal3 < pLocal1->n03; ++nLocal3)
    {
        int nLocal4 = pLocal2->n01;
        short nLocal5 = pLocal2->n05;
        short nLocal6 = pLocal2->n07;
        void* pLocal7 = sub_000000014039C750(nLocal4, pLocal2->n00);
        if (pLocal7)
            sub_000000014049CF60(pLocal7, nLocal5, nLocal6, 0, 0, 0);
        ++pLocal2;
    }
}
