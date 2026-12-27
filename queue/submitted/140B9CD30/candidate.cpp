// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Registry_1409A3300;
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    unsigned short wNameStr;            // 0xFC
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B9CD30
void GAME_GetItemDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, nArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140F44550(pLocal1->wNameStr);
        bcStrCopy((Registry_1409A3300*)pArg2, 64, pLocal2);
        return;
    }
    sub_0000000140367BA0(pArg2, (void*)"Item %d", nArg3);
}
