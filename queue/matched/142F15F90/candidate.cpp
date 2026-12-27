// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70F90;
struct Object_142F15F90;
struct sub_0000000142E707A0_Record;
struct Object_142F15F90
{
    char _unk0x00[0x1385F1];
    unsigned char n1385F1;                  // 0x1385F1
    unsigned char n1385F2;                  // 0x1385F2
    unsigned char n1385F3;                  // 0x1385F3
    unsigned char n1385F4;                  // 0x1385F4
    char _unk0x1385F5[0x3];
    int n1385F8;                            // 0x1385F8
    int n1385FC;                            // 0x1385FC
    int n138600;                            // 0x138600
    float f138604;                          // 0x138604
    int n138608;                            // 0x138608
    unsigned char n13860C;                  // 0x13860C
    char _unk0x13860D[0x3];
    int n138610;                            // 0x138610
};

void* Vec_1436ECC70(void*, int, int);   // 0x0000000140442DE0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142B81EE0(void*, int);   // 0x0000000142B81EE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142B85A80(void*, float);   // 0x0000000142B85A80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142E70E20(void*, int);   // 0x0000000142E70E20
void sub_0000000142E70F90(Object_142E70F90*, int);   // 0x0000000142E70F90
void sub_00000001436EE810(void*, void*);   // 0x00000001436EE810
// iblis: differs the types here are placeholders, and the code is the same
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000142F15F90
void sub_0000000142F15F90(Object_142F15F90* pArg1)
{
    if (pArg1->n1385F1)
    {
        sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
        int nLocal2 = pArg1->n1385F8;
        sub_0000000142E70F90((Object_142E70F90*)pLocal1, nLocal2);
        pArg1->n1385F1 = 0;
    }
    if (pArg1->n1385F2)
    {
        void* pLocal3 = OsGetMainWindow();
        void* pLocal4;
        void* pLocal5 = *(void**)Vec_1436ECC70(&pLocal4, pArg1->n1385FC, pArg1->n138600);
        sub_00000001436EE810(pLocal3, pLocal5);
        pArg1->n1385F2 = 0;
    }
    if (pArg1->n1385F3)
    {
        sub_0000000142B85A80(pArg1, pArg1->f138604 * 1e+02f);
        pArg1->n1385F3 = 0;
    }
    if (pArg1->n1385F4)
    {
        sub_0000000142E707A0_Record* pLocal6 = sub_0000000142B782F0();
        int nLocal7 = pArg1->n138608;
        sub_0000000142E70E20(pLocal6, nLocal7);
        pArg1->n1385F4 = 0;
    }
    if (pArg1->n13860C)
    {
        sub_0000000142B81EE0(pArg1, pArg1->n138610);
        pArg1->n13860C = 0;
    }
}
