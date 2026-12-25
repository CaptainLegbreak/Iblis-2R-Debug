// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B46F0;
struct Object_1436B46F0_1;
struct Object_1436B46F0_1
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
};
struct Object_1436B46F0
{
    char _unk0x00[0x1278];
    bool b1278;                             // 0x1278
    unsigned char n1279;                    // 0x1279
};

extern char g_0000000149ADF6E4[];   // 0x0000000149ADF6E4
extern char g_0000000149ADF838[];   // 0x0000000149ADF838
extern char g_0000000149ADF848[];   // 0x0000000149ADF848
extern char g_0000000149ADF850[];   // 0x0000000149ADF850
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
void* sub_00000001436A4010(void*, void*);   // 0x00000001436A4010
bool sub_00000001436AC350(void*, void*, void*);   // 0x00000001436AC350
bool sub_00000001436B4600(void*, void*);   // 0x00000001436B4600

// 0x00000001436B46F0
int sub_00000001436B46F0(Object_1436B46F0* pArg1, Object_1436B46F0_1* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    pArg1->b1278 = false;
    if (!pArg1->n1279 && sub_00000001436B4600(pArg1, pArg2) && pArg2->n1B8 < 20)
    {
        void* pLocal2 = sub_00000001436A4010(pArg1, g_0000000149ADF6E4);
        if (pLocal2)
            pArg1->b1278 = sub_00000001436AC350(pLocal2, g_0000000149ADF848, g_0000000149ADF838);
        else
        {
            nLocal1 = sub_000000014367E900(pArg3, g_0000000149ADF850);
            if (nLocal1 == 0)
                pArg1->b1278 = true;
        }
    }
    return nLocal1;
}
