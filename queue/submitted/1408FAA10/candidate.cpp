// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FAA10;
struct Object_1408FAA10_1;
struct Object_1408FAA10_2;
struct Object_1408FAA10_3;
struct Object_1408FAA10_4;
struct Object_1408FAA10_4
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_1408FAA10_3
{
    char _unk0x00[0x20];
};
struct Object_1408FAA10_2
{
    char _unk0x00[0x18];
};
struct Object_1408FAA10_1
{
    char _unk0x00[0x60];
};
struct Object_1408FAA10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_00000001408FC050(void*, void*);   // 0x00000001408FC050
bool sub_00000001408FCD80(void*, void*);   // 0x00000001408FCD80
void* sub_00000001408FCE00(void*);   // 0x00000001408FCE00
void* sub_00000001408FDD50(void*, void*);   // 0x00000001408FDD50
void* sub_00000001408FDF20(void*, void*, void*);   // 0x00000001408FDF20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001408FAA10
void* sub_00000001408FAA10(Object_1408FAA10* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (!sub_00000001403975D0(pArg2) && sub_000000014033EFC0(pArg2) <= (void*)64)
    {
        void* pLocal2 = &pArg1->n28;
        Object_1408FAA10_1 tLocal3;
        sub_00000001408FC050(&tLocal3, pArg2);
        Object_1408FAA10_2 tLocal4;
        sub_00000001408FDF20(pLocal2, &tLocal4, &tLocal3);
        sub_0000000140572060(&tLocal3);
        void* pLocal5 = &pArg1->n28;
        Object_1408FAA10_3 tLocal6;
        if (sub_00000001408FCD80(&tLocal4, sub_00000001408FDD50(pLocal5, &tLocal6)))
            pLocal1 = ((Object_1408FAA10_4*)sub_00000001408FCE00(&tLocal4))->p58;
        else
            LogWrite((char const*)"CommandDefinition", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 205, (char const*)"Could not find ExecuteCommandCallback: %s", sub_000000014033DC20(pArg2));
    }
    else
        LogWrite((char const*)"CommandDefinition", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 210, (char const*)"ExecuteCommandCallback name must be > 0 and and less than <= %d", 64);
    return pLocal1;
}
