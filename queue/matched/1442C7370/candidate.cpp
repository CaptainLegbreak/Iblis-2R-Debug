// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C00D0;
struct Object_1442C7370;
struct Object_1442C7370
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    bool ab12[1];                           // 0x12
    char _unk0x13[0x7];
    bool ab1A[1];                           // 0x1A
};

int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180
bool sub_00000001442C01E0(void*, int);   // 0x00000001442C01E0

// 0x00000001442C7370
void sub_00000001442C7370(Object_1442C7370* pArg1, Object_1442C00D0* pArg2)
{
    pArg1->n00 = sub_00000001442C0180(pArg2, 6);
    pArg1->n08 = sub_00000001442C0180(pArg2, 3);
    pArg1->n11 = 0;
    pArg1->n10 = sub_00000001442C00D0(pArg2);
    if (pArg1->n10)
    {
        pArg1->n11 = sub_00000001442C00D0(pArg2);
        if (pArg1->n11)
        {
            int nLocal1 = 0;
            for (; nLocal1 < 4; ++nLocal1)
            {
                if (sub_00000001442C00D0(pArg2))
                    pArg1->ab12[nLocal1] = sub_00000001442C01E0(pArg2, 6);
            }
            nLocal1 = 0;
            for (; nLocal1 < 2; ++nLocal1)
            {
                if (sub_00000001442C00D0(pArg2))
                    pArg1->ab1A[nLocal1] = sub_00000001442C01E0(pArg2, 6);
            }
        }
    }
}
