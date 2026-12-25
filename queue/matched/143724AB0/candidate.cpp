// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143724AB0;
struct Object_143724AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_000000014033E500(void*, int, int);   // 0x000000014033E500
void* sub_00000001437237E0(void*, int);   // 0x00000001437237E0

// 0x0000000143724AB0
int sub_0000000143724AB0(Object_143724AB0* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    int nLocal2 = sub_000000014033E500(pLocal1, 1, 0) - 1;
    if (nLocal2 == 0)
    {
        Object_143724AB0* pLocal3 = pArg1;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001437237E0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    return nLocal2;
}
