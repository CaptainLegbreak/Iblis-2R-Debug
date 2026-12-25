// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347F450;
struct Object_14347F450
{
    void* _unk0x00[2];
};

char sub_0000000143481650(int);   // 0x0000000143481650
int sub_00000001434AE970(void*, int, void*, void*);   // 0x00000001434AE970
void sub_00000001434AECE0(void*, void*);   // 0x00000001434AECE0
void sub_00000001434AED30(void*, void*);   // 0x00000001434AED30

// 0x000000014347F450
bool sub_000000014347F450(void* pArg1, int nArg2)
{
    char cLocal1 = 0;
    int nLocal2 = 0;
    nArg2 &= -3;
    Object_14347F450 tLocal3;
    sub_00000001434AECE0(pArg1, &tLocal3);
    unsigned char nLocal4;
    int nLocal5 = sub_00000001434AE970(pArg1, nArg2, &nLocal4, &nLocal2);
    if (nLocal5 == 91 || nLocal5 == 92)
    {
        int nLocal6 = sub_00000001434AE970(pArg1, nArg2 & 0xFFFFFFFB, &nLocal4, &nLocal2);
        cLocal1 = (char)(nLocal5 == 91 ? nLocal6 == 58 ? 1 : 0 : nLocal6 != 78 && nLocal6 != 112 && nLocal6 != 80 ? 0 : 1);
    }
    sub_00000001434AED30(pArg1, &tLocal3);
    return cLocal1 && sub_0000000143481650(nLocal2) ? true : false;
}
