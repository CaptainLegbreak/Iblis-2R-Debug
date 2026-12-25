// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143BFFED0(void*, int);   // 0x0000000143BFFED0

// 0x0000000143E91560
void sub_0000000143E91560(void* pArg1, void* pArg2)
{
    if (!pArg2 || !pArg1)
    {
        LogWrite("\"TelemetryItemEncoder\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 13, "EncodeItemQuality(): Item or item details is invalid");
        return;
    }
    int nLocal1 = sub_0000000140A3F7E0((UNIT*)pArg2);
    sub_0000000143BFFED0(pArg1, nLocal1);
}
