// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143BFFF10(void*, int);   // 0x0000000143BFFF10
void sub_0000000143E92460(void*, int);   // 0x0000000143E92460

// 0x0000000143E915E0
void sub_0000000143E915E0(void* pArg1, UNIT* pArg2)
{
    if (!pArg2 || !pArg1)
    {
        LogWrite((char const*)"\"TelemetryItemEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 24, (char const*)"EncodeItemQuality(): Item or item details is invalid");
        return;
    }
    int nLocal1 = ITEMS_GetPrimaryType(pArg2);
    sub_0000000143BFFF10(pArg1, nLocal1);
    if (nLocal1 == -1)
        LogWrite((char const*)"\"TelemetryItemEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 32, (char const*)"EncodeItemQuality(): ItemType is invalid");
    for (int nLocal2 = 0; nLocal2 <= 103; ++nLocal2)
    {
        if (ITEMS_CheckItemTypeId(pArg2, nLocal2))
            sub_0000000143E92460(pArg1, nLocal2);
    }
}
