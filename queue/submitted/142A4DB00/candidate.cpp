// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4DB00;
struct Object_142A4DB00_1;
struct Object_142A4DB00_2;
struct Object_142A4DB00_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A4DB00_1
{
    char _unk0x00[0x10];
};
struct Object_142A4DB00
{
    char _unk0x00[0x120];
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
int sub_0000000142A4D960();   // 0x0000000142A4D960
void sub_0000000142A60B10(void*, void*);   // 0x0000000142A60B10
void* sub_0000000142A8AFE0(void*, int);   // 0x0000000142A8AFE0
void* sub_0000000142A97A10(void*, void*);   // 0x0000000142A97A10
void* sub_0000000142A99B90(void*);   // 0x0000000142A99B90
void sub_0000000142A9E150(void*);   // 0x0000000142A9E150
int sub_0000000142AA6210(void*, int, void*, int);   // 0x0000000142AA6210

// 0x0000000142A4DB00
void sub_0000000142A4DB00(Object_142A4DB00_2* pArg1)
{
    Object_142A4DB00 tLocal1;
    sub_0000000142A99B90(&tLocal1);
    Object_142A4DB00_1 tLocal2;
    sub_0000000142A60B10(pArg1, sub_0000000142A97A10(&tLocal2, &tLocal1));
    Object_142A4DB00* pLocal3 = &tLocal1;
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        int nLocal7 = sub_0000000142A4D960();
        void* pLocal8 = pArg1->p08;
        void* pLocal9 = sub_0000000142A8AFE0(pLocal8, nLocal6);
        void* pLocal10 = pArg1->p08;
        int nLocal11 = sub_0000000142AA6210(pLocal10, nLocal6, pLocal9, nLocal7);
        if (nLocal11 == 0)
            break;
    }
    sub_0000000142A9E150(&tLocal1);
}
