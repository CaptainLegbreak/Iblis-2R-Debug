// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A2A40;
struct Object_1433A2A40
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001433764D0(void*, void*, void*, int, int);   // 0x00000001433764D0
void* sub_0000000143376580(void*, int);   // 0x0000000143376580

// 0x00000001433A2A40
void sub_00000001433A2A40(Object_1433A2A40* pArg1, void** pArg2)
{
    void** pLocal1 = pArg2;
    void* pLocal2 = sub_0000000143376580(&pArg1->n00, 5);
    do
    {
        *pLocal1 = pLocal2;
    } while (!sub_00000001433764D0(&pArg1->n00, &pLocal2, &pLocal1, 5, 5));
}
