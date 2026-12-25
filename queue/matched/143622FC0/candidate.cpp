// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143622FC0;
struct Object_143622FC0_1;
struct Object_143623090;
struct Object_143622FC0_1
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_143622FC0
{
    Object_143622FC0_1* p00;                // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    void* p60;                              // 0x60
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143612090(void*, void*, void*, int, void*, void*, void*);   // 0x0000000143612090
void sub_0000000143622E80(void*, void*, void*);   // 0x0000000143622E80
void sub_0000000143623090(Object_143623090*, int);   // 0x0000000143623090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143622FC0
void sub_0000000143622FC0(Object_143622FC0* pArg1)
{
    void* pLocal1 = sub_0000000143602E60(1);
    void* pLocal2 = pArg1->p00->pA28;
    int nLocal3 = sub_0000000143612090(pLocal2, pArg1->p60, pArg1->p30, pArg1->n38, pLocal1, (void*)sub_0000000143622E80, pArg1);
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp", 131, (char const*)"Failed to queue async write during key reallocation. Error: %s", sub_00000001435F0750(nLocal3));
        sub_0000000143623090((Object_143623090*)pArg1, nLocal3);
    }
}
