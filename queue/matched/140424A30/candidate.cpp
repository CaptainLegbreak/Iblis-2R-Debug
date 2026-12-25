// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140424A30;
struct Object_140424A30
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140422BC0();   // 0x0000000140422BC0
int sub_0000000140424110(void*, void*);   // 0x0000000140424110
int sub_0000000140424F50(void*, void*, int, unsigned char);   // 0x0000000140424F50
void* sub_00000001404259D0(void*, void*, void*);   // 0x00000001404259D0
void* sub_0000000140425F50(void*, void*);   // 0x0000000140425F50
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0

// 0x0000000140424A30
void* sub_0000000140424A30(void* pArg1, void* pArg2)
{
    Object_140424A30 tLocal1 = {};
    int nLocal2 = sub_0000000140424F50(pArg1, pArg2, 0, tLocal1.n00);
    if (nLocal2 == 0)
        return pArg2;
    void* pLocal3;
    void* pLocal4 = sub_00000001404269A0(&pLocal3, 0, nLocal2 - 1);
    void* pLocal5 = sub_0000000140422BC0();
    int nLocal6 = sub_0000000140424110(pLocal4, pLocal5);
    void* pLocal7;
    return sub_00000001404259D0(pArg1, pArg2, *(void**)sub_0000000140425F50(&pLocal7, &nLocal6));
}
