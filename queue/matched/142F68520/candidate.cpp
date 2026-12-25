// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B023E70[];   // 0x000000014B023E70
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142B15890(void*);   // 0x0000000142B15890
void* sub_0000000142B15D60(void*);   // 0x0000000142B15D60
int sub_0000000142F66470(int);   // 0x0000000142F66470
void sub_0000000142F686B0(void*);   // 0x0000000142F686B0
void* sub_00000001431E5CF0(void*, int);   // 0x00000001431E5CF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F68520
void sub_0000000142F68520(int* pArg1, int nArg2)
{
    if (*pArg1 == nArg2)
        return;
    *pArg1 = nArg2;
    void* pLocal1 = g_000000014B023E70;
    int* pLocal2 = (int*)sub_0000000142B15890(pLocal1);
    for (int* pLocal3 = (int*)sub_0000000142B15D60(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4;
        if ((unsigned int)(nLocal4 = *pLocal2, sub_0000000142F66470(nLocal4 & *pArg1)) > 1)
        {
            Buffer tLocal5;
            LogWrite((char const*)"ModelComponent", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp", 545, (char const*)"Multiple layers in the same layer group are visible! The visible layers are %s.", sub_000000014033DC20(sub_00000001431E5CF0(&tLocal5, *pArg1)));
            FreeBuffer(tLocal5);
        }
    }
    sub_0000000142F686B0(pArg1);
}
