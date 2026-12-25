// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141785FB0;
struct Object_141785FB0_1;
struct Object_141785FB0_2;
struct Object_141785FB0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141785FB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141785FB0
{
    int** p00;                              // 0x00
    unsigned char* p08;                     // 0x08
    Object_141785FB0_1* p10;                // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_0000000141775120(void*, int);   // 0x0000000141775120
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141785FB0
void sub_0000000141785FB0(Object_141785FB0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == **pArg1->p00)
    {
        *pArg1->p08 = 1;
        void* pLocal1 = &pArg1->p10->n08;
        Object_141785FB0_2* pLocal2 = (Object_141785FB0_2*)sub_0000000141775120(pLocal1, nArg2);
        if (!pLocal2)
        {
            LogWrite((char const*)"EntityContainer", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 795, (char const*)"Prefab placement was found in an instance of %s on an entity that didn't have a prefab in the definition!", sub_000000014106F540(pArg1->p10));
            return;
        }
        void* pLocal3 = sub_000000014106F540(pArg1->p10);
        void* pLocal4 = sub_000000014033DC20(&pLocal2->n00);
        LogWrite((char const*)"EntityContainer", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 799, (char const*)"Prefab placement of %s failed to respawn correctly in an instance of %s", pLocal4, pLocal3);
    }
}
