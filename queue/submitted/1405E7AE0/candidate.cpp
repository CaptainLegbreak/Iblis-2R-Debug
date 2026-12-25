// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_1405E7AE0;
struct Object_1405E7AE0
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_00000001405EDD60(void*, void*, void*);   // 0x00000001405EDD60

// 0x00000001405E7AE0
void sub_00000001405E7AE0(Object_1405E7AE0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760));
    void* pLocal2 = sub_00000001403963A0(&pArg1->n1760);
    void* pLocal3 = sub_00000001405EDD60(pLocal2, pLocal1, &nArg2);
    if (pLocal3 == sub_00000001403977E0((Object_1403977E0*)(&pArg1->n1760)))
    {
        void* pLocal4 = &pArg1->n1760;
        sub_0000000140398420(pLocal4, &nArg2);
    }
}
