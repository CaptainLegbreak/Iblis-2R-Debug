// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DF780;
struct Object_1449DF780
{
    void* _unk0x00[3];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D95A90(void*);   // 0x0000000143D95A90
void* sub_00000001449BDAB0(void*);   // 0x00000001449BDAB0
void sub_00000001449C0780(void*, int, void*, void*, void*);   // 0x00000001449C0780
void* sub_0000000144A00010(void*, void*);   // 0x0000000144A00010

// 0x00000001449DF780
void sub_00000001449DF780(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    Object_1449DF780 tLocal2;
    sub_0000000144A00010(pLocal1, &tLocal2);
    Object_1449DF780* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_00000001449BDAB0(&nArg4);
        void* pLocal9 = sub_0000000143D95A90(pArg3);
        void* pLocal10 = sub_0000000143D3A4E0(pArg2);
        sub_00000001449C0780(pLocal7, nLocal6, pLocal10, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
