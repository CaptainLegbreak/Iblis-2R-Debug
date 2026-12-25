// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E87ED0;
struct Object_142E87ED0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
bool sub_000000014144B640(void*, void*, void*, int);   // 0x000000014144B640
void* sub_0000000142E96B60(void*, int, void*, void*);   // 0x0000000142E96B60
bool sub_0000000142EA5470(unsigned char);   // 0x0000000142EA5470
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142E87ED0
void sub_0000000142E87ED0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_142E87ED0* pLocal3 = (Object_142E87ED0*)sub_0000000142E96B60(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    int nLocal4 = sub_0000000142EA5470(0);
    sub_000000014144B640(pArg4, (void*)"blendFunction", &nLocal4, 1);
    switch (nLocal4)
    {
    case 0:
        pLocal3->n08 = 0;
        break;
    case 1:
        pLocal3->n08 = 1;
        break;
    case 2:
        pLocal3->n08 = 2;
        break;
    case 3:
        pLocal3->n08 = 3;
        break;
    default:
        LogWrite((char const*)"EntityContainer", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 0x706, (char const*)"ModelFadeInComponent unknown blend function %d", nLocal4);
    }
    sub_0000000141035170(pArg4);
}
