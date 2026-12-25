// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DAA130;
struct Object_143DAA130_1;
struct Object_143DAA130_1
{
    char _unk0x00[0x120];
};
struct Object_143DAA130
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0x2F];
    int n50CC28;                            // 0x50CC28
    char _unk0x50CC2C[0x4];
    unsigned char n50CC30;                  // 0x50CC30
    char _unk0x50CC31[0x37];
    unsigned char n50CC68;                  // 0x50CC68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143DAED80(void*, void*);   // 0x0000000143DAED80
void* sub_0000000143DB7880(void*, int, int, void*);   // 0x0000000143DB7880
float sub_0000000143DB85D0(void*);   // 0x0000000143DB85D0
void sub_0000000143DB9C60(void*, void*);   // 0x0000000143DB9C60
bool sub_0000000143DBB630(void*, void*, int, int);   // 0x0000000143DBB630

// 0x0000000143DAA130
void sub_0000000143DAA130(Object_143DAA130* pArg1, int nArg2, Buffer* pArg3)
{
    int nLocal1 = 3;
    pArg1->n50CC28 = nArg2;
    Erase(&pArg1->n50CC30, pArg3);
    void* pLocal2 = &pArg1->n50CBF8;
    if (sub_0000000143DBB630(pLocal2, &nLocal1, 6, 5))
    {
        if (sub_0000000143DAED80(&pArg1->n50CC68, nullptr))
        {
            Object_143DAA130_1 tLocal3;
            sub_0000000143DB7880(&tLocal3, 1, nArg2, pArg3);
            void* pLocal4 = &pArg1->n50CC68;
            sub_0000000143DB9C60(pLocal4, &tLocal3);
            sub_0000000143DB85D0(&tLocal3);
        }
    }
    else
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 536, (char const*)"Failed login while not pending login state! [Error %d with message %s]", nArg2, sub_000000014033DC20(pArg3));
    FreeBuffer(*pArg3);
}
