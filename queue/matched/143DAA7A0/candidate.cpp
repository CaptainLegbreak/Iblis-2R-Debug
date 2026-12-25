// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DAA7A0;
struct Object_143DAA7A0_1;
struct Object_143DAA7A0_1
{
    char _unk0x00[0x28];
};
struct Object_143DAA7A0
{
    char _unk0x00[0x50CC00];
    unsigned char n50CC00;                  // 0x50CC00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void* sub_0000000143DB0740(void*);   // 0x0000000143DB0740
void* sub_0000000143DB7150(void*, void*);   // 0x0000000143DB7150
void GenerateWebCredentials(void*, int, void*);   // 0x000000014488CBB0

// 0x0000000143DAA7A0
void sub_0000000143DAA7A0(Object_143DAA7A0* pArg1, int nArg2, Buffer* pArg3)
{
    if (nArg2 == 0)
        Erase(&pArg1->n50CC00, pArg3);
    else
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 613, (char const*)"Failed to generate web credentials for D2R Services Login. [Error %d]", nArg2);
    void* pLocal1 = sub_0000000143DB0740(pArg1);
    Object_143DAA7A0_1 tLocal2;
    sub_0000000143DB7150(&tLocal2, nullptr);
    int nLocal3 = sub_0000000143C824C0(pArg1);
    GenerateWebCredentials(pLocal1, nLocal3, &tLocal2);
    sub_0000000143C593A0(&tLocal2);
    FreeBuffer(*pArg3);
}
