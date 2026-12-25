// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362A220;
struct Object_14362A220_1;
struct Object_14362A220_2;
struct Object_14362A220_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14362A220_1
{
    Object_14362A220_2* p00;                // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};
struct Object_14362A220
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001435FBAB0(void*, unsigned int);   // 0x00000001435FBAB0
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
int sub_000000014362BD30(void*, void*, int, unsigned char);   // 0x000000014362BD30
bool sub_000000014362BDF0(void*, void*);   // 0x000000014362BDF0
void* sub_0000000143636D90(void*);   // 0x0000000143636D90
void* sub_0000000143636EB0(void*);   // 0x0000000143636EB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362A220
int sub_000000014362A220(Object_14362A220_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    if (sub_000000014362BDF0(pArg2, pArg3))
    {
        void* pLocal2 = pArg2;
        Object_14362A220* pLocal3 = (Object_14362A220*)sub_0000000143636D90(pLocal2);
        for (Object_14362A220* pLocal4 = (Object_14362A220*)sub_0000000143636EB0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14362A220* pLocal5 = pLocal3;
            void* pLocal6 = &pArg1->n50;
            nLocal1 = sub_000000014362BD30(pArg1, sub_00000001435FBAB0(pLocal6, pLocal5->n08), 1, 0);
            if (nLocal1 != 0)
            {
                LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x401, (char const*)"Failed to remove key from index.");
                void* pLocal7 = &pArg1->p00->n30;
                sub_00000001435FCA60(pLocal7, (void*)"dynamic.compaction.error.remove_key", (void*)1, 1.0f);
                return nLocal1;
            }
        }
    }
    return nLocal1;
}
