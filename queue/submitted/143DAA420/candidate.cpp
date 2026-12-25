// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DAA420;
struct Object_143DAA420_1;
struct Object_143DAA420_1
{
    char _unk0x00[0x120];
};
struct Object_143DAA420
{
    char _unk0x00[0x50CBE8];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
    char _unk0x50CBF1[0x7];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0x6F];
    unsigned char n50CC68;                  // 0x50CC68
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143DAED80(void*, void*);   // 0x0000000143DAED80
void* sub_0000000143DB7880(void*, int, int, void*);   // 0x0000000143DB7880
float sub_0000000143DB85D0(void*);   // 0x0000000143DB85D0
void sub_0000000143DB9C60(void*, void*);   // 0x0000000143DB9C60

// 0x0000000143DAA420
void sub_0000000143DAA420(Object_143DAA420* pArg1)
{
    LogWrite((char const*)"BGSInterface", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 561, (char const*)"Login canceled by user.");
    sub_0000000142A21ED0(&pArg1->n50CBF8, 6);
    sub_0000000142A21ED0(&pArg1->n50CBE8, -1);
    sub_000000014110C030(&pArg1->n50CBF0, nullptr);
    if (sub_0000000143DAED80(&pArg1->n50CC68, nullptr))
    {
        Buffer tLocal1;
        unsigned char nLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)"Login canceled by user.", (unsigned long long)sub_0000000140335370(&nLocal2));
        Object_143DAA420_1 tLocal3;
        sub_0000000143DB7880(&tLocal3, 2, 0, &tLocal1);
        FreeBuffer(tLocal1);
        void* pLocal4 = &pArg1->n50CC68;
        sub_0000000143DB9C60(pLocal4, &tLocal3);
        sub_0000000143DB85D0(&tLocal3);
    }
}
