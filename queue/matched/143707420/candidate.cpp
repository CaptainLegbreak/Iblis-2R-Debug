// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143707420;
struct Object_143707420_1;
struct Object_143707420_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
    int an14[1];                            // 0x14
    char _unk0x18[0xC];
    int an24[1];                            // 0x24
    char _unk0x28[0xC];
    int n34;                                // 0x34
    int an38[1];                            // 0x38
    char _unk0x3C[0x4];
    unsigned char an40[1];                  // 0x40
    char _unk0x41[0x33];
    int n74;                                // 0x74
};
struct Object_143707420
{
    char _unk0x00[0x10];
};

extern int g_000000014B085F74;   // 0x000000014B085F74
extern int g_000000014B085F78;   // 0x000000014B085F78
extern int g_000000014B085F80;   // 0x000000014B085F80
extern int g_000000014B085F84;   // 0x000000014B085F84
extern int g_000000014B085F98;   // 0x000000014B085F98
void sub_0000000143708880(void*, void*);   // 0x0000000143708880
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000143707420
void sub_0000000143707420(Object_143707420_1* pArg1)
{
    if (g_000000014B085F98 == 0)
        return;
    int nLocal1 = sub_0000000143797690((void*)"Logs", 0);
    if (g_000000014B085F74 == 3)
    {
        LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 518, (char const*)"UNABLE TO IDENTIFY CPU");
        return;
    }
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 522, (char const*)"vendor: %d", g_000000014B085F74);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 523, (char const*)"features: %08X", g_000000014B085F78 & 0x7FFFFFFF);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 525, (char const*)"cores: %d", g_000000014B085F80);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 526, (char const*)"threads: %d", g_000000014B085F84);
    Object_143707420 tLocal2;
    sub_0000000143708880(&tLocal2, &pArg1->n04);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 530, (char const*)"vendor id string= %s", &tLocal2);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 533, (char const*)"standard (%d): 1b=%08X 1c=%08X 1d=%08x 4a=%08X", pArg1->n00, pArg1->an14[1], pArg1->an14[2], pArg1->an14[3], pArg1->an24[0]);
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 536, (char const*)"extended (%d): 1c=%08X 1d=%08x 8c=%08X", pArg1->n34 & 0x7FFFFFFF, pArg1->an38[0], pArg1->an38[1], pArg1->n74);
    char* pLocal3 = (char*)(&pArg1->an40[0]);
    while (*pLocal3 && sub_0000000143AB13A0(*pLocal3))
    {
        ++pLocal3;
    }
    LogWrite((char const*)"OsSystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp", 540, (char const*)"processor brand string= %s", pLocal3);
}
