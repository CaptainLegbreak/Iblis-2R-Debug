// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A1C20;
struct Object_1433A1C20
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001433764D0(void*, void*, void*, int, int);   // 0x00000001433764D0
void* sub_0000000143376580(void*, int);   // 0x0000000143376580

// 0x00000001433A1C20
void* sub_00000001433A1C20(Object_1433A1C20* pArg1)
{
    void* pLocal1 = sub_0000000143376580(&pArg1->n00, 5);
    void* pLocal2;
    do
    {
        if (!pLocal1)
            return nullptr;
        pLocal2 = nullptr;
    } while (!sub_00000001433764D0(&pArg1->n00, &pLocal1, &pLocal2, 5, 5));
    return pLocal1;
}
