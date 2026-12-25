// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361A510;
struct Object_14363A420;
struct Object_14361A510
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    int n38;                                // 0x38
    char _unk0x3C[0x1C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x117];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x77F];
    void* ap948[1];                         // 0x948
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000143531190(void*);   // 0x0000000143531190
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_0000000143617CD0(void*);   // 0x0000000143617CD0
int sub_000000014361A510(Object_14361A510*);   // 0x000000014361A510
void sub_000000014361AC70(void*, int);   // 0x000000014361AC70
void sub_00000001436200F0(void*);   // 0x00000001436200F0
void sub_0000000143639590(void*);   // 0x0000000143639590
void sub_000000014363A420(Object_14363A420*);   // 0x000000014363A420
void sub_000000014363CB30(void*);   // 0x000000014363CB30
void sub_000000014378F680(void*);   // 0x000000014378F680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143614630
void sub_0000000143614630(Object_14361A510* pArg1)
{
    if (pArg1->n10)
    {
        int nLocal1 = sub_0000000143617CD0(pArg1);
        if (nLocal1 != 0)
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 614, (char const*)"Failed to flush key mapping tables during shutdown. Error (%u): %s", nLocal1, sub_00000001435F0750(nLocal1));
        int nLocal2 = sub_000000014361A510(pArg1);
        if (nLocal2 != 0)
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 621, (char const*)"Failed to remove ourself from the pid tracking table on shutdown. Error (%u): %s", nLocal2, sub_00000001435F0750(nLocal2));
        sub_0000000143639590(&pArg1->n60);
    }
    sub_000000014361AC70(&pArg1->nA8, pArg1->n38);
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        sub_000000014378F680(&pArg1->ap948[(unsigned long long)nLocal3]);
    }
    sub_000000014378F680(&pArg1->n58);
    VectorDestructorIterator(&pArg1->n1C8, 120, 16, (void(*)(void*))sub_000000014363CB30);
    sub_000000014363A420((Object_14363A420*)(&pArg1->nB0));
    sub_00000001436200F0(&pArg1->n60);
    sub_0000000143531190(&pArg1->n18);
}
