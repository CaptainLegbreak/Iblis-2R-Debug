// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DA9380;
struct Object_143DA9380_1;
struct Object_143DA9380_1
{
    char _unk0x00[0x120];
};
struct Object_143DA9380
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0x2F];
    int n50CC28;                            // 0x50CC28
    char _unk0x50CC2C[0x3C];
    unsigned char n50CC68;                  // 0x50CC68
};
struct Buffer
{
    char _unk0x00[0x30];
};

extern char g_00000001486A193D[];   // 0x00000001486A193D
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143DAED80(void*, void*);   // 0x0000000143DAED80
void* sub_0000000143DB7880(void*, int, int, void*);   // 0x0000000143DB7880
float sub_0000000143DB85D0(void*);   // 0x0000000143DB85D0
void sub_0000000143DB9C60(void*, void*);   // 0x0000000143DB9C60

// 0x0000000143DA9380
void sub_0000000143DA9380(Object_143DA9380* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 289, (char const*)"Failed to connect to bgs: %d", nArg3);
        pArg1->n50CC28 = nArg3;
        bool bLocal1 = sub_0000000142A22140(&pArg1->n50CBF8) == 5;
        sub_0000000142A21ED0(&pArg1->n50CBF8, 6);
        if (!bLocal1 && sub_0000000143DAED80(&pArg1->n50CC68, nullptr))
        {
            Buffer tLocal2;
            unsigned char nLocal3;
            sub_00000001403353E0(&tLocal2, (void const*)g_00000001486A193D, (unsigned long long)sub_0000000140335370(&nLocal3));
            Object_143DA9380_1 tLocal4;
            sub_0000000143DB7880(&tLocal4, 1, nArg3, &tLocal2);
            FreeBuffer(tLocal2);
            void* pLocal5 = &pArg1->n50CC68;
            sub_0000000143DB9C60(pLocal5, &tLocal4);
            sub_0000000143DB85D0(&tLocal4);
        }
    }
}
