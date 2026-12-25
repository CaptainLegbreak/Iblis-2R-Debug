// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001406F1160(bool);   // 0x00000001406F1160
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406F1A20
void sub_00000001406F1A20(void* pArg1, int nArg2)
{
    LogWrite((char const*)"DataSharingOptOutSetting", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\DataSharingOptOutSetting.cpp", 8, (char const*)"Push the opt-in setting to the backend: %s", nArg2 != 0 ? (void*)"false" : (void*)"true");
    sub_00000001406F1160(nArg2 != 0 ? true : false);
}
