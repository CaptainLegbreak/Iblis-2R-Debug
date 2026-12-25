// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A1B30;
struct Object_1433A1B30_1;
struct Object_1433A1B30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1433A1B30
{
    void* p00;                              // 0x00
};

bool sub_00000001433764D0(void*, void*, void*, int, int);   // 0x00000001433764D0
void* sub_0000000143376580(void*, int);   // 0x0000000143376580

// 0x00000001433A1B30
void* sub_00000001433A1B30(Object_1433A1B30_1* pArg1)
{
    Object_1433A1B30* pLocal1 = (Object_1433A1B30*)sub_0000000143376580(&pArg1->n00, 5);
    do
    {
        if (!pLocal1)
            return nullptr;
    } while (!sub_00000001433764D0(&pArg1->n00, &pLocal1, &pLocal1->p00, 5, 5));
    pLocal1->p00 = nullptr;
    return pLocal1;
}
