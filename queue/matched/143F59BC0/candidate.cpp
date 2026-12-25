// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F59BC0;
struct Object_143F5C3D0;
struct Object_143F59BC0
{
    char _unk0x00[0xB88];
    int anB88[1];                           // 0xB88
    char _unk0xB8C[0x8];
    int nB94;                               // 0xB94
    char _unk0xB98[0x1C4];
    int nD5C;                               // 0xD5C
    Object_143F5C3D0* pD60;                 // 0xD60
};

void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_000000014040F370(void*);   // 0x000000014040F370
void sub_0000000143F5C3D0(Object_143F5C3D0*, unsigned char);   // 0x0000000143F5C3D0

// 0x0000000143F59BC0
void sub_0000000143F59BC0(Object_143F59BC0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->nB94; ++nLocal1)
    {
        int nLocal2 = pArg1->anB88[nLocal1];
        int nLocal3 = 1 << nLocal1;
        if (pArg1->nD5C & nLocal3)
        {
            switch (nLocal2)
            {
            case 0:
                sub_00000001404035B0(4, 0);
                break;
            case 1:
                sub_00000001404035B0(2, 0);
                break;
            case 2:
                sub_00000001404035E0(16, 0);
                sub_0000000140403610(14, false);
            }
            if (pArg1->pD60 && sub_000000014040F370(pArg1->pD60))
            {
                Object_143F5C3D0* pLocal4 = pArg1->pD60;
                sub_0000000143F5C3D0(pLocal4, 0);
            }
        }
    }
}
