// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;
struct Object_140B537C0;
struct Object_140B537C0
{
    char _unk0x00[0x808];
    unsigned char n808;                 // 0x808
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140924F80(unsigned char);   // 0x0000000140924F80
unsigned int sub_0000000140A5F730(char(&)[8]);   // 0x0000000140A5F730
void D2Common_10884_COMPOSIT_unk(UNIT*, int, int, int, D2InventoryStrc*, char*, int*, void*, int, int, bool);   // 0x0000000140AED840
void* DATATBLS_GetAnimDataRecordFromPath(unsigned char, void*);   // 0x0000000140B53680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140B537C0
void* sub_0000000140B537C0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    int nLocal1 = 0;
    char aLocal2[8] = "";
    D2Common_10884_COMPOSIT_unk((UNIT*)pArg1, nArg2, nArg3, nArg4, (D2InventoryStrc*)pArg5, (char*)aLocal2, (int*)(unsigned long long)sub_0000000140A5F730(*(char(*)[8])aLocal2), &nLocal1, 0, 1, *(bool*)&nArg6);
    void* pLocal3 = DATATBLS_GetAnimDataRecordFromPath(nArg6, aLocal2);
    if (!pLocal3)
    {
        void* pLocal4 = bcIsStrNullOrEmpty((char*)aLocal2) ? (void*)"???" : (void*)aLocal2;
        if (!nArg4)
        {
            LogWrite("AnimTbls", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 308, "Failed to retrieve animation file '%s'. [nClass=%u][nMode=%u][eTOU=%d]", pLocal4, nArg2, nArg3, nArg4);
        }
        else
        {
            LogWrite("AnimTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 314, "Failed to retrieve animation file '%s'. [nClass=%u][nMode=%u][eTOU=%d]", pLocal4, nArg2, nArg3, nArg4);
        }
        Object_140B537C0* pLocal5 = (Object_140B537C0*)sub_0000000140924F80(nArg6);
        pLocal3 = &pLocal5->n808;
        pLocal3 = &pLocal5->n808;
    }
    return pLocal3;
}
