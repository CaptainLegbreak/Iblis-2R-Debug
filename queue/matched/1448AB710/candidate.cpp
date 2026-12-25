// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1448AB710;
struct Object_1448AB710
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(void*, int);   // 0x000000014488DC60
void* sub_0000000144891260(void*, void*);   // 0x0000000144891260

// 0x00000001448AB710
void sub_00000001448AB710(Object_1448AB710* pArg1, int* pArg2)
{
    if (*pArg2 != 0)
    {
        Buffer tLocal1;
        void* pLocal2 = sub_000000014033DC20(sub_0000000144891260(&tLocal1, &pArg1->n08));
        int nLocal3 = *pArg2;
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 308, (char const*)"-- CAuthHandler::_DoAccountLoginNoAuth SendLogonNoAuth -- ", nLocal3, pLocal2);
        FreeBuffer(tLocal1);
        void* pLocal4 = pArg1->p00;
        sub_000000014488DC60(pLocal4, *pArg2);
    }
}
