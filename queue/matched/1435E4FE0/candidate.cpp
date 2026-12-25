// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435E4FE0;
struct Object_1435E4FE0_1;
struct Object_1435E4FE0_1
{
    char _unk0x00[0x8];
    Object_1435E4FE0* p08;                  // 0x08
};
struct Object_1435E4FE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
bool sub_00000001435E5190(void*, void*, void*);   // 0x00000001435E5190
void* sub_00000001435E6220(void*);   // 0x00000001435E6220
bool sub_00000001435E6690(void*, void*, void*, void*);   // 0x00000001435E6690
bool sub_00000001435E6870(void*, void*, void*, void*);   // 0x00000001435E6870

// 0x00000001435E4FE0
bool sub_00000001435E4FE0(Object_1435E4FE0_1* pArg1, unsigned char* pArg2, long long nArg3, void* pArg4, void* pArg5)
{
    unsigned int nLocal1 = (unsigned int)(nArg3 - (long long)pArg2);
    switch (Byte(*pArg2))
    {
    case Byte(112):
        if (sub_00000001435682C0(pArg2, (void*)"patch", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6870((void*)"patch", &pArg4, pArg5, &pArg1->p08->n18);
        if (sub_00000001435682C0(pArg2, (void*)"patch-size", (void*)(unsigned long long)nLocal1))
            return sub_00000001435E6690((void*)"patch", &pArg4, pArg5, &pArg1->p08->n28);
        if (sub_00000001435682C0(pArg2, (void*)"patch-entry", (void*)(unsigned long long)nLocal1))
        {
            void* pLocal2 = sub_00000001435E6220(&pArg1->p08->n00);
            return sub_00000001435E5190(&pArg4, pArg5, pLocal2);
        }
    }
    return true;
}
