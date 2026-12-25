// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140424B10;
struct Object_140424B10
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140422BC0();   // 0x0000000140422BC0
int sub_0000000140424110(void*, void*);   // 0x0000000140424110
int sub_0000000140424FD0(int, int, int, unsigned char);   // 0x0000000140424FD0
int sub_0000000140425A40(int, int, void*);   // 0x0000000140425A40
void* sub_0000000140425DC0(void*, void*);   // 0x0000000140425DC0
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0

// 0x0000000140424B10
int sub_0000000140424B10(int nArg1, int nArg2)
{
    Object_140424B10 tLocal1 = {};
    int nLocal2 = sub_0000000140424FD0(nArg1, nArg2, 0, tLocal1.n00);
    if (nLocal2 == 0)
        return nArg2;
    void* pLocal3;
    void* pLocal4 = sub_00000001404269A0(&pLocal3, 0, nLocal2 - 1);
    void* pLocal5 = sub_0000000140422BC0();
    int nLocal6 = sub_0000000140424110(pLocal4, pLocal5);
    void* pLocal7;
    int nLocal8 = sub_0000000140425A40(nArg1, nArg2, *(void**)sub_0000000140425DC0(&pLocal7, &nLocal6));
    return nLocal8;
}
