// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A9A40;
struct Object_1403A9A40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void* sub_00000001403454F0(void*);   // 0x00000001403454F0
void* sub_00000001403AABD0(void*);   // 0x00000001403AABD0
void* sub_00000001403AACA0(void*);   // 0x00000001403AACA0
void* sub_00000001403AACE0(void*);   // 0x00000001403AACE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403A9A40
void* sub_00000001403A9A40(Object_1403A9A40* pArg1)
{
    sub_00000001403454F0(&pArg1->n00);
    pArg1->n18 = 0;
    sub_00000001403AACE0(&pArg1->n20);
    sub_00000001403AACA0(&pArg1->n50);
    sub_00000001403AABD0(&pArg1->n78);
    LogWrite((char const*)"ACSDK", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\NetEaseAnticheat.cpp", 186, (char const*)"NetEase Anticheat is disabled on global regions.");
    return pArg1;
}
