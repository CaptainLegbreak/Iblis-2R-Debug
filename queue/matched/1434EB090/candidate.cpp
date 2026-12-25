// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EB090;
struct Object_1434EB090
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};

int sub_00000001434EAF10(void*);   // 0x00000001434EAF10
void* sub_00000001434F18E0(void*);   // 0x00000001434F18E0
int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
void* sub_00000001434FF130(void*);   // 0x00000001434FF130
void* sub_00000001434FF270(void*);   // 0x00000001434FF270
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EB090
int sub_00000001434EB090(void* pArg1)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE75, (char const*)"SFileCloseArchiveGroup(%p)", pArg1);
    Object_1434EB090* pLocal1 = (Object_1434EB090*)sub_00000001434F18E0(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = &pLocal1->n170;
    void** pLocal3 = (void**)sub_00000001434FF130(pLocal2);
    for (void** pLocal4 = (void**)sub_00000001434FF270(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_00000001434EAF10(pLocal5);
    }
    sub_00000001434F19F0(pLocal1);
    return sub_00000001434EAF10(pArg1);
}
