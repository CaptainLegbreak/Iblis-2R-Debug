// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F66D0;
struct Object_1435F66D0_1;
struct Object_143614E90;
struct Object_1435F66D0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x24];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9DF];
    void* pA38;                             // 0xA38
};
struct Object_1435F66D0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_00000001435F8BC0(void*, void*);   // 0x00000001435F8BC0
void* sub_00000001435F9540(void*, void*);   // 0x00000001435F9540
bool sub_0000000143614E90(Object_143614E90*);   // 0x0000000143614E90
int sub_0000000143623E00(void*);   // 0x0000000143623E00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F66D0
int sub_00000001435F66D0(Object_1435F66D0_1* pArg1, Object_1435F66D0* pArg2, int nArg3, int nArg4)
{
    if (!pArg2->n50)
        return 0;
    if (nArg3 == 2 || nArg3 == 4)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 448, (char const*)"LRU subsystem cannot be used with a read only container or in maintenance mode.");
        return 5;
    }
    Object_143614E90* pLocal1 = (Object_143614E90*)(&pArg1->n58);
    if (!sub_0000000143614E90(pLocal1))
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 455, (char const*)"Cannot use the LRU subsystem without a pid table.");
        return 5;
    }
    pArg1->n2C = 1;
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_00000001435F9540(pLocal2, pArg1);
    if (nArg4 != 1)
    {
        pArg1->pA38 = pLocal3;
        return 0;
    }
    int nLocal4 = sub_0000000143623E00(pLocal3);
    if (nLocal4 != 0)
    {
        void* pLocal5 = pArg1->p00;
        sub_00000001435F8BC0(pLocal5, pLocal3);
        return nLocal4;
    }
    pArg1->pA38 = pLocal3;
    return 0;
}
