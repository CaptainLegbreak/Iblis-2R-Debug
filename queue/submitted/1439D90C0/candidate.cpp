// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D90C0;
struct Object_1439D90C0
{
    char _unk0x00[0xE28];
    unsigned char nE28;                     // 0xE28
};

void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
void* sub_00000001439D6530(int);   // 0x00000001439D6530

// 0x00000001439D90C0
void sub_00000001439D90C0(int nArg1, void** pArg2)
{
    Object_1439D90C0* pLocal1 = (Object_1439D90C0*)sub_00000001439D6530(nArg1);
    if (!pLocal1)
        return;
    void* pLocal2;
    do
    {
        pLocal2 = sub_00000001439D5FF0(&pLocal1->nE28);
        *pArg2 = pLocal2;
    } while (!sub_00000001439D6030(&pLocal1->nE28, pArg2, pLocal2));
}
