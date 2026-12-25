// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE7CE0;

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void sub_0000000140FCF8C0(void*, void*, void*, void*);   // 0x0000000140FCF8C0
void sub_0000000140FCFF70(void*, void*, void*, void*);   // 0x0000000140FCFF70
void sub_0000000140FD13E0(void*, void*, void*, void*);   // 0x0000000140FD13E0
void sub_0000000140FD1A90(void*, void*, void*, void*);   // 0x0000000140FD1A90
void sub_0000000140FD2B50(void*, void*, void*, void*);   // 0x0000000140FD2B50
void sub_0000000140FD3BA0(void*, void*, void*, void*);   // 0x0000000140FD3BA0
void sub_0000000140FDAAE0(void*, void*, void*, void*);   // 0x0000000140FDAAE0
void sub_0000000140FDB2A0(void*, void*, void*, void*);   // 0x0000000140FDB2A0
void sub_0000000140FDBA60(void*, void*, void*, void*);   // 0x0000000140FDBA60
bool sub_0000000140FE0780(void*, void*);   // 0x0000000140FE0780
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0

// 0x0000000140FDE8A0
void* sub_0000000140FDE8A0(void* pArg1, Object_140FE7CE0* pArg2, void** pArg3, void* pArg4)
{
    switch (sub_0000000140FE0780(pArg1, *pArg3))
    {
    case 43:
        sub_0000000140FDAAE0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 44:
        sub_0000000140FDB2A0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 21:
        sub_0000000140FCFF70(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 108:
        sub_0000000140FD2B50(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 96:
        sub_0000000140FD1A90(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 34:
        sub_0000000140FD13E0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 32:
        sub_0000000140FDBA60(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 78:
        sub_0000000140FD3BA0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 97:
        sub_0000000140FCF8C0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    }
    sub_0000000140FE7CE0(pArg2, g_0000000145D9F68E);
    return pArg2;
}
