// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143619C10;
struct Object_143619C10_1;
struct Object_143619C10_2;
struct Object_143619C10_2
{
    char _unk0x00[0x18];
};
struct Object_143619C10
{
    char _unk0x00[0x78];
};
struct Object_143619C10_1
{
    char _unk0x00[0x1C8];
    Object_143619C10 at1C8[1];              // 0x1C8
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_0000000143619E80(void*, int, void*, int);   // 0x0000000143619E80
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014361EB50(void*, void*);   // 0x000000014361EB50
int sub_000000014363D080(void*, void*, unsigned char, void*, void*);   // 0x000000014363D080
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143619C10
int sub_0000000143619C10(Object_143619C10_1* pArg1, int nArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
    Object_143619C10* pLocal1 = &pArg1->at1C8[(unsigned long long)(unsigned int)nArg2];
    int nLocal2 = sub_000000014363D080(pLocal1, pArg3, nArg4, pArg5, pArg6);
    if (nLocal2 == 15)
    {
        nLocal2 = sub_0000000143619E80(pArg1, nArg2, nullptr, 0);
        if (nLocal2 != 0)
        {
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x922, (char const*)"Failed to flush table '%u' during update.", nArg2);
            return nLocal2;
        }
        Object_143619C10* pLocal3 = &pArg1->at1C8[(unsigned long long)(unsigned int)nArg2];
        nLocal2 = sub_000000014363D080(pLocal3, pArg3, nArg4, pArg5, nullptr);
    }
    if (Byte(nArg4) == Byte(3) && nLocal2 == 2)
        nLocal2 = 0;
    if (nLocal2 != 0)
    {
        Object_143619C10_2 tLocal4;
        sub_000000014361EB50(&tLocal4, pArg3);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x932, (char const*)"Failed to update key mapping for key '%s' to update type %u. Error (%u): %s", &tLocal4, nArg4, nLocal2, sub_00000001435F0750(nLocal2));
    }
    return nLocal2;
}
