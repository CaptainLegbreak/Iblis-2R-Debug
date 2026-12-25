// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Registry_1409A3300;
struct Object_140B9CD30;
struct Object_140B9CD30
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30

// 0x0000000140B9CD30
void GAME_GetItemDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140B9CD30* pLocal1 = (Object_140B9CD30*)DATATBLS_GetItemsTxtRecord(nArg1, nArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140F44550(pLocal1->nFC);
        bcStrCopy((Registry_1409A3300*)pArg2, 64, pLocal2);
        return;
    }
    sub_0000000140367BA0(pArg2, (void*)"Item %d", nArg3);
}
