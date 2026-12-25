// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DAA2B0;
struct Object_143DAA2B0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x50CAF7];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
    char _unk0x50CBF1[0x7];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0x2F];
    int n50CC28;                            // 0x50CC28
    char _unk0x50CC2C[0x4];
    unsigned char n50CC30;                  // 0x50CC30
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D1D700(void*);   // 0x0000000143D1D700
bool sub_0000000143DBB630(void*, void*, int, int);   // 0x0000000143DBB630

// 0x0000000143DAA2B0
void sub_0000000143DAA2B0(Object_143DAA2B0* pArg1, int nArg2, Buffer* pArg3)
{
    int nLocal1 = 5;
    pArg1->n50CC28 = nArg2;
    Erase(&pArg1->n50CC30, pArg3);
    void* pLocal2 = &pArg1->n50CBF8;
    if (sub_0000000143DBB630(pLocal2, &nLocal1, 6, 5))
    {
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 547, (char const*)"Disconnected from Battle.net! [Error %d with message %s]", nArg2, sub_000000014033DC20(pArg3));
        sub_0000000143D1D700(&pArg1->nF0);
    }
    else
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 552, (char const*)"Disconnected from Battle.net while not Authenticated. [Error %d with message %s]", nArg2, sub_000000014033DC20(pArg3));
    sub_0000000142A21ED0(&pArg1->n50CBF8, 6);
    sub_0000000142A21ED0(&pArg1->n50CBE8, -1);
    sub_000000014110C030(&pArg1->n50CBF0, nullptr);
    FreeBuffer(*pArg3);
}
