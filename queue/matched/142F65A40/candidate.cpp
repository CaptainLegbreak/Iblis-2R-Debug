// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F65A40;
struct Object_142F65A40
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

bool sub_0000000142F65E90(void*, int);   // 0x0000000142F65E90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F65A40
unsigned char sub_0000000142F65A40(void* pArg1, void* pArg2, int nArg3, Object_142F65A40* pArg4)
{
    Object_142F65A40* pLocal1 = pArg4;
    if (sub_0000000142F65E90(pArg2, nArg3))
    {
        ++pLocal1->n00;
        if (pLocal1->n00 > 8)
        {
            LogWrite((char const*)"VisualData", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data.cpp", 80, (char const*)"Max directional light count of %u exceeded! Ignoring extras (in file %s)", 8, pLocal1->p08);
            return 0;
        }
    }
    return 1;
}
