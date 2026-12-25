// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F90E0;
struct Object_1404F90E0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140487150(int);   // 0x0000000140487150
void sub_00000001404871B0(unsigned int);   // 0x00000001404871B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001404F90E0
void sSCmd_VideoPlay(void* pArg1)
{
    Object_1404F90E0* pLocal1 = (Object_1404F90E0*)pArg1;
    LogWrite("\"Videos\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xEAF, "sSCmd_VideoPlay: Received server message to play video '%s'", sub_0000000140487150(pLocal1->n01));
    sub_00000001404871B0(pLocal1->n01);
}
