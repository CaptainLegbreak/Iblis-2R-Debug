// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FFFE00;
struct Object_143FFFE00
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    void* p178;                             // 0x178
    char _unk0x180[0x20];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x5F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x4B7];
    unsigned char n6C8;                     // 0x6C8
    char _unk0x6C9[0x4B7];
    unsigned char nB80;                     // 0xB80
    char _unk0xB81[0x4B7];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x4B7];
    unsigned char n14F0;                    // 0x14F0
    char _unk0x14F1[0x4B7];
    unsigned char n19A8;                    // 0x19A8
    char _unk0x19A9[0x4B7];
    unsigned char n1E60;                    // 0x1E60
    char _unk0x1E61[0x4B7];
    unsigned char n2318;                    // 0x2318
    char _unk0x2319[0x4B7];
    unsigned char n27D0;                    // 0x27D0
};

extern char g_00000001489E7A58[];   // 0x00000001489E7A58
extern char g_000000014B84D488[];   // 0x000000014B84D488
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386370(void*);   // 0x0000000140386370
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_00000001419A41B0(void*);   // 0x00000001419A41B0
bool sub_0000000144002E90(void*);   // 0x0000000144002E90

// 0x0000000143FFFE00
float sub_0000000143FFFE00(Object_143FFFE00* pArg1)
{
    pArg1->p00 = g_00000001489E7A58;
    if (!sub_00000001403975D0(g_000000014B84D488) && sub_0000000144002E90(sub_000000014033DC20(g_000000014B84D488)) && pArg1->p178)
    {
        sub_0000000140602070(pArg1->p178, 0, 0, 10);
        pArg1->p178 = nullptr;
    }
    VectorDestructorIterator(&pArg1->n27D0, 40, 4, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n2318, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n1E60, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n19A8, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n14F0, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n1038, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->nB80, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n6C8, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n210, 40, 30, (void(*)(void*))(void*)FreeBuffer);
    sub_00000001419A41B0(&pArg1->n200);
    sub_0000000140386370(&pArg1->n1A0);
    return sub_00000001415B5CC0(pArg1);
}
