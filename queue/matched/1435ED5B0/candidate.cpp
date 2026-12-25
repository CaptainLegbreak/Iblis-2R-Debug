// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435ED5B0;
struct Object_1435ED5B0_1;
struct Object_1435ED5B0_2;
struct Object_1435ED5B0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0xC];
};
struct Object_1435ED5B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_1435ED5B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
void* sub_00000001435EFA80(void*);   // 0x00000001435EFA80
void* sub_00000001435EFAC0(void*);   // 0x00000001435EFAC0
void* sub_00000001435EFB10(void*);   // 0x00000001435EFB10
void* sub_00000001435EFB70(void*);   // 0x00000001435EFB70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435ED5B0
bool sub_00000001435ED5B0(Object_1435ED5B0* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    Object_1435ED5B0_1* pLocal2 = (Object_1435ED5B0_1*)sub_00000001435EFA80(pLocal1);
    for (Object_1435ED5B0_1* pLocal3 = (Object_1435ED5B0_1*)sub_00000001435EFB10(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1435ED5B0_1* pLocal4 = pLocal2;
        void* pLocal5 = &pLocal4->n08;
        void* pLocal6 = pLocal5;
        Object_1435ED5B0_2* pLocal7 = (Object_1435ED5B0_2*)sub_00000001435EFAC0(pLocal6);
        for (Object_1435ED5B0_2* pLocal8 = (Object_1435ED5B0_2*)sub_00000001435EFB70(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_1435ED5B0_2* pLocal9 = pLocal7;
            if (nArg3 == pLocal9->n10 && sub_00000001435682C0(pArg2, pLocal9->p08, (void*)(unsigned long long)pLocal9->n10))
            {
                *pArg4 = pLocal9->n00;
                return true;
            }
        }
    }
    if (0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp", 235, (char const*)"Unknown tag '%s' found in query, ignoring.", pArg2);
    return false;
}
