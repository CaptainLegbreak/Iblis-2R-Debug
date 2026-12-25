// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A11F10;
struct Object_142A11F10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_0000000142A114B0(void**, void*);   // 0x0000000142A114B0
void* sub_0000000142A115A0(void*, void*);   // 0x0000000142A115A0
bool sub_0000000142A11840(void*, void*);   // 0x0000000142A11840
void* sub_0000000142A122E0(void*, void*);   // 0x0000000142A122E0
void* sub_0000000142A12510(void*, void*);   // 0x0000000142A12510
void* sub_0000000142A13080(void*, void*);   // 0x0000000142A13080
void* sub_0000000142A13100(void*, void*);   // 0x0000000142A13100
void* sub_0000000142A137E0(void*);   // 0x0000000142A137E0
void* sub_0000000142A13800(void*);   // 0x0000000142A13800
void* sub_0000000142A13C00(void*);   // 0x0000000142A13C00
void* sub_0000000142A13CE0(void*, void*);   // 0x0000000142A13CE0

// 0x0000000142A11F10
bool sub_0000000142A11F10(Object_142A11F10* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)0x311CDAD160000;
    double dLocal2 = 864000.0;
    void* pLocal3;
    void* pLocal4 = sub_0000000142A13C00(&pLocal3);
    void* pLocal5;
    void* pLocal6;
    sub_0000000142A115A0(&pLocal6, sub_0000000142A13CE0(pLocal4, &pLocal5));
    bool bLocal7 = sub_0000000142A11840(&dLocal2, pArg2);
    if (bLocal7)
        sub_0000000142A13080(&pLocal6, &pLocal1);
    else
    {
        void* pLocal8;
        sub_0000000142A13080(&pLocal6, sub_0000000142A12510(&pLocal8, pArg2));
    }
    void* pLocal9;
    sub_0000000142A122E0(&pLocal9, &pLocal6);
    pArg1->p00 = sub_0000000142A137E0(&pLocal9);
    void* pLocal10;
    sub_0000000142A114B0(&pLocal10, &pLocal9);
    sub_0000000142A13100(&pLocal6, &pLocal10);
    pArg1->n08 = (int)sub_0000000142A13800(&pLocal6);
    return bLocal7;
}
