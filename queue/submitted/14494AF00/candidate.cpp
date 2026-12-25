// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14494AF00;
struct Object_14494AF00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000144828D70(void*, void*);   // 0x0000000144828D70
void* sub_0000000144834B80(void*, void*);   // 0x0000000144834B80
void* sub_000000014494B4B0(void*, void*);   // 0x000000014494B4B0
void* sub_000000014494B5A0(void*, void*);   // 0x000000014494B5A0
void* sub_000000014494B5D0(void*, void*);   // 0x000000014494B5D0
void* sub_000000014494B600(void*, void*);   // 0x000000014494B600
void* sub_000000014494C250(void*);   // 0x000000014494C250
void* sub_000000014494C2C0(void*);   // 0x000000014494C2C0
void* sub_000000014494C310(void*);   // 0x000000014494C310
void* sub_000000014494C350(void*);   // 0x000000014494C350
void* sub_000000014494C390(void*);   // 0x000000014494C390
void* sub_000000014494C3C0(void*);   // 0x000000014494C3C0
void* sub_000000014494C410(void*);   // 0x000000014494C410
void sub_000000014494C780(void(*)(void*,void*,void*,void*,void*,void*,void*), void*, void*, void*, void*, void*, void*, void*);   // 0x000000014494C780

// 0x000000014494AF00
void sub_000000014494AF00(Object_14494AF00* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144834B80(sub_000000014494C3C0(&pArg1->n08), pArg3);
    void* pLocal2 = sub_000000014494B5A0(sub_000000014494C390(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000144828D70(sub_000000014494C350(&pArg1->n08), pArg3);
    void* pLocal4 = sub_000000014494B600(sub_000000014494C310(&pArg1->n08), pArg3);
    void* pLocal5 = sub_000000014494B5D0(sub_000000014494C2C0(&pArg1->n08), pArg3);
    void* pLocal6 = sub_0000000144828D70(sub_000000014494C250(&pArg1->n08), pArg3);
    void* pLocal7 = sub_000000014494B4B0(sub_000000014494C410(&pArg1->n08), pArg3);
    void* pLocal8 = pArg1->p00;
    sub_000000014494C780((void(*)(void*,void*,void*,void*,void*,void*,void*))pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
