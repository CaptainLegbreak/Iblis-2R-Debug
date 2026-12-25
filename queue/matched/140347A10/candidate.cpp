// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140347A10;
struct Object_140347A10_1;
struct Object_140347A10_1
{
    void* _unk0x00[3];
};
struct Object_140347A10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000140344500(void*, void*, void*);   // 0x0000000140344500
void sub_00000001403456D0(void*);   // 0x00000001403456D0
void sub_00000001403469B0(void*, void*);   // 0x00000001403469B0
int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70

// 0x0000000140347A10
void sub_0000000140347A10(Object_140347A10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->nB0)
    {
        void* pLocal1 = &pArg1->n10;
        int nLocal2 = sub_0000000140346C70((char*)pArg3);
        void* pLocal3 = sub_0000000140346D70(pArg3);
        Object_140347A10_1 tLocal4;
        sub_00000001403469B0(pLocal1, sub_0000000140344500(&tLocal4, &pLocal3, &nLocal2));
        sub_00000001403456D0(&tLocal4);
    }
}
