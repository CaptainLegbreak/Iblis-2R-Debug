// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B0310;
struct Object_1417B0310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17F];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
};

void* sub_00000001410370E0();   // 0x00000001410370E0
void* sub_000000014106F540(void*);   // 0x000000014106F540
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
void* sub_00000001417B72A0(void*, int);   // 0x00000001417B72A0
char const* sub_00000001437767A0(char const*, char const*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001417B0310
void sub_00000001417B0310(Object_1417B0310* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001410370E0();
    void* pLocal2 = sub_000000014106F540(pArg1);
    if (!sub_00000001437767A0((char const*)pLocal2, (char const*)pLocal1))
        LogWrite((char const*)"EntityContainer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp", 176, (char const*)"Failed to load unit: %s (using placeholder instead)", sub_000000014106F540(pArg1));
    pArg1->n188 = nArg2;
    int nLocal3 = sub_00000001413DF4F0(&pArg1->n08);
    void* pLocal4 = &pArg1->n08;
    int* pLocal5 = (int*)sub_00000001417B72A0(pLocal4, nLocal3);
    *pLocal5 = nArg2;
    pArg1->n18C = nLocal3;
}
